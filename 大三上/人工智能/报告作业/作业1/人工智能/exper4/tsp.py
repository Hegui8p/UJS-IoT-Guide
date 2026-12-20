import numpy as np
import random
import matplotlib.pyplot as plt
import time


# Read city data from the file
def read(filename):
    location = []
    with open(filename, "r") as f:
        lines = f.readlines()
        read_coordinates = False
        for line in lines:
            if "NODE_COORD_SECTION" in line:
                read_coordinates = True
            elif read_coordinates:
                if "EOF" in line:
                    break
                parts = line.split()
                location.append([float(parts[1]), float(parts[2])])
    city_positions = np.array(location)
    return len(city_positions), city_positions.T


# Calculate distance matrix between cities
def calculate_distance(cities):
    num_cities = cities.shape[1]
    distances = np.zeros((num_cities, num_cities))
    for i in range(num_cities):
        for j in range(num_cities):
            distances[i, j] = np.sqrt(
                (cities[0, i] - cities[0, j]) ** 2 + (cities[1, i] - cities[1, j]) ** 2
            )
    return distances


# Generate initial population
def initialize_population(pop_size, num_cities):
    pop = np.zeros((pop_size, num_cities), dtype=int)
    for i in range(pop_size):
        pop[i, :] = np.random.permutation(num_cities)
    return pop


# Calculate fitness of the population
def fitness(distances, pop):
    pop_size, num_cities = pop.shape
    sum_distances = np.zeros(pop_size)
    for i in range(pop_size):
        for j in range(num_cities - 1):
            sum_distances[i] += distances[pop[i, j], pop[i, j + 1]]
        sum_distances[i] += distances[
            pop[i, -1], pop[i, 0]
        ]  # Return to the starting city
    min_path = np.min(sum_distances)
    max_path = np.max(sum_distances)
    fitness_vals = (max_path - sum_distances + 0.000001) / (
        max_path - min_path + 0.00000001
    )
    return fitness_vals, sum_distances, min_path, max_path


# Tournament selection for parent selection
def tournament_selection(pop_size, sum_distances, tournament_size=4):
    selected_parents = []
    for _ in range(2):  # Select two parents
        tour_pop_distances = np.zeros(tournament_size)
        for i in range(tournament_size):
            random_row = np.random.randint(pop_size)
            tour_pop_distances[i] = sum_distances[random_row]
        parent_distance = np.min(tour_pop_distances)
        parent_idx = np.where(sum_distances == parent_distance)[0][0]
        selected_parents.append(parent_idx)
    return selected_parents


# Crossover operation
def crossover(parent1, parent2, prob):
    if np.random.rand() < prob:
        length = len(parent1)
        child = np.full(length, -1)
        start = np.random.randint(0, length)
        end = np.random.randint(start + 1, length + 1)
        child[start:end] = parent1[start:end]
        idx = 0
        for i in range(length):
            if child[i] == -1:
                while parent2[idx] in child:
                    idx += 1
                child[i] = parent2[idx]
        return child
    else:
        return parent1


# Mutation operation
def mutate(path, prob):
    if np.random.rand() < prob:
        idx1, idx2 = np.random.randint(0, len(path), 2)
        path[idx1], path[idx2] = path[idx2], path[idx1]
    return path


# Plot the path on a new figure each time
def paint(cities, pop, best_distance, sum_distances, gen):
    plt.clf()  # Clear the current figure
    plt.title(f"Generation {gen + 1} - Best Path Length: {best_distance:.2f} KM")
    plt.xlabel("Longitude")
    plt.ylabel("Latitude")
    plt.grid(True)

    best_path_idx = np.argmin(sum_distances)
    best_path = pop[best_path_idx, :]
    best_x = cities[0, best_path]
    best_y = cities[1, best_path]

    # Plot the best path (new plot for each generation)
    plt.plot(best_x, best_y, color="red", linewidth=1.25, label="Best Path")

    plt.scatter(
        cities[0, :], cities[1, :], color="blue", marker="p", s=100, label="Cities"
    )

    plt.legend()
    plt.pause(0.1)  # Pause to update the plot


# Main Genetic Algorithm for TSP
def ga_tsp(pop_size, cp, mp, max_gen):
    t_start = time.time()

    # Load cities and calculate distance matrix
    num_cities, cities = read("rand20.tsp")
    distances = calculate_distance(cities)

    # Initialize population
    pop = initialize_population(pop_size, num_cities)
    min_paths = []

    gbest = float("inf")

    # Set up the plot
    plt.figure(figsize=(10, 8))

    for gen in range(max_gen):
        fitness_vals, sum_distances, min_path, max_path = fitness(distances, pop)

        min_paths.append(min_path)
        print(f"Generation: {gen + 1} Best Path Length: {min_path:.2f} KM")

        offspring = np.zeros_like(pop)

        for k in range(pop_size):
            parents = tournament_selection(pop_size, sum_distances)
            parent1 = pop[parents[0], :]
            parent2 = pop[parents[1], :]

            child = crossover(parent1, parent2, cp)
            child = mutate(child, mp)
            offspring[k, :] = child

        pop = offspring

        if min_path < gbest:
            gbest = min_path
            paint(
                cities, pop, gbest, sum_distances, gen
            )  # Clear and redraw the plot with the best path

    t_end = time.time()
    print(
        f"Running Time: {int((t_end - t_start) // 60)} minutes {t_end - t_start:.2f} seconds"
    )

    plt.figure(figsize=(8, 6))
    plt.plot(
        min_paths, color="red", linewidth=1
    )  # Remove marker='o' to avoid displaying points
    plt.title("Convergence Curve (Best Path Length per Generation)")
    plt.xlabel("Generation")
    plt.ylabel("Path Length")
    plt.grid(True)
    plt.show()


# Parameters
pop_size = 300  # Population size
cp = 0.85  # Crossover probability
mp = 0.55  # Mutation probability
max_gen = 1500  # Maximum number of generations

ga_tsp(pop_size, cp, mp, max_gen)
