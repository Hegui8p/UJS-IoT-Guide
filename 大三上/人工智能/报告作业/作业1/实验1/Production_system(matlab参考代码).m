function Production_system(arr_feature)
    %产生式规则-正向推理-主函数
    %标记函数初始化，规则函数调用
    arr_rule=zeros(1,15);
    mark=-1;
    ifMore=0;
    disp(arr_feature);

    [arr_feature,arr_rule,ifMore,mark]= checkRule(arr_feature,arr_rule,ifMore,mark);

    busy=1;
    while busy==1
        if mark>-1
            showResult(mark);
            break;
        end
        if ifMore==0
            disp('无法判断具体是哪种动物!');
            break
        end
        ifMore=0;
        [arr_feature,arr_rule,ifMore,mark]= checkRule(arr_feature,arr_rule,ifMore,mark);
    end


%正向推理函数
function [arr_feature,arr_rule,ifMore,mark]= checkRule(arr_feature,arr_rule,ifMore,mark )
    %逐条检查规则是否满足，若满足，则增加新信息
    ifMore=0;
    for i = 1:1:14
        if arr_rule(i)==0
            switch i
                case 1
                    if  arr_feature(1)>0
                        arr_feature(8)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        disp(['根据规则',num2str(i)]);
                        disp('新增信息：该动物是哺乳动物');
                    end
                    %break;
                case 2
                    if  arr_feature(2)>0
                        arr_feature(8)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        disp(['根据规则',num2str(i)]);
                        disp('新增信息：该动物是哺乳动物');
                    end
                    %break;
                case 3
                    if  arr_feature(12)>0
                        arr_feature(26)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        disp(['根据规则',num2str(i)]);
                        disp('新增信息：该动物是鸟');
                    end
                    %break;
                case 4
                    if arr_feature(13)*arr_feature(14)>0
                        arr_feature(26)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        disp(['根据规则',num2str(i)]);
                        disp('新增信息：该动物是鸟');
                    end
                    %break;
                case 5
                    if arr_feature(6)*arr_feature(8)>0
                        arr_feature(9)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        disp(['根据规则',num2str(i)]);
                        disp('新增信息：该动物是食肉动物');
                    end
                    %break;
                case 6
                    if arr_feature(15)*arr_feature(16)*arr_feature(17)*arr_feature(8)>0
                        arr_feature(9)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        disp(['根据规则',num2str(i)]);
                        disp('新增信息：该动物是食肉动物');
                    end
                    %break;
                case 7
                    if arr_feature(18)*arr_feature(8)>0
                        arr_feature(27)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        disp(['根据规则',num2str(i)]);
                        disp('新增信息：该动物是有蹄类动物');
                    end
                    %break;
                case 8
                    if arr_feature(19)*arr_feature(27)>0
                        arr_feature(28)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        disp(['根据规则',num2str(i)]);
                        disp('新增信息：该动物是偶蹄动物');
                    end
                    %break;
                case 9
                    if arr_feature(3)*arr_feature(4)*arr_feature(9)>0
                        arr_animal(1)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        mark=1;
                        disp(['根据规则',num2str(i)]);
                    end
                    %break;
                case 10
                    if arr_feature(3)*arr_feature(5)*arr_feature(9)>0
                        arr_animal(2)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        mark=2;
                        disp(['根据规则',num2str(i)]);
                    end
                    %break;
                case 11
                    if arr_feature(3)*arr_feature(7)*arr_feature(10)*arr_feature(11)*arr_feature(27)>0
                        arr_animal(4)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        mark=4;
                        disp(['根据规则',num2str(i)]);
                    end

                    %break;
                case 12
                    if arr_feature(22)*arr_feature(27)>0
                        arr_animal(3)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        mark=3;
                        disp(['根据规则',num2str(i)]);
                    end

                    %break;
                case 13
                    if arr_feature(21)*arr_feature(10)*arr_feature(11)*arr_feature(26)>0
                        arr_animal(6)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        mark=6;
                        disp(['根据规则',num2str(i)]);
                    end

                    %break;
                case 14
                    if arr_feature(21)*arr_feature(23)*arr_feature(22)*arr_feature(26)>0
                        arr_animal(5)=1;
                        arr_rule(i)=1;
                        ifMore=1;
                        mark=5;
                        disp(['根据规则',num2str(i)]);
                    end
            end
        end
    end

%具体特征列表
function showFeature()
    %   此处显示详细说明
    disp('请选择具体特征（1:是，0：其他）：');
    disp('0.有奶');
    disp('1.有毛发');
    disp('2.黄褐色');
    disp('3.黑色条纹');
    disp('4.黑色斑点');
    disp('5.吃肉');
    disp('6.暗斑点');
    disp('7.哺乳动物');
    disp('8.食肉动物');
    disp('9.长腿');
    disp('10.长脖子');
    disp('11.有羽毛');
    disp('12.会飞');
    disp('13.生蛋');
    disp('14.有爪');
    disp('15.有犬齿');
    disp('16.目盯前方');
    disp('17.有蹄');
    disp('18.反刍食物');
    disp('19.白色');
    disp('20.不会飞');
    disp('21.黑白条纹');
    disp('22.会游泳');
    disp('23.善飞');
    disp('24.不怕风浪');
    disp('25.鸟');
    disp('26.有蹄动物');
    disp('27.偶蹄动物');

%结果显示
function showResult(mark)
%   此处显示详细说明
    disp('****识别结果****');
    disp('该动物是：');
    switch mark
        case 1
            disp('老虎');
            %break;
        case 2
            disp('金钱豹');
           %break;
        case 3
            disp('斑马');
            %break;
        case 4
            disp('长颈鹿');
            %break;
        case 5
            disp('企鹅');
            %break;
        case 6
            disp('鸵鸟');
            %break;
        case 7
            disp('海燕');
            %break;
    end

 
