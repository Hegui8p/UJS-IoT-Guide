#include <linux/build-salt.h>
#include <linux/module.h>
#include <linux/vermagic.h>
#include <linux/compiler.h>

BUILD_SALT;

MODULE_INFO(vermagic, VERMAGIC_STRING);
MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__attribute__((section(".gnu.linkonce.this_module"))) = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};

#ifdef CONFIG_RETPOLINE
MODULE_INFO(retpoline, "Y");
#endif

static const struct modversion_info ____versions[]
__used
__attribute__((section("__versions"))) = {
	{ 0xd44450b6, "module_layout" },
	{ 0xee11dc0c, "blk_cleanup_queue" },
	{ 0x3f3d4a86, "put_disk" },
	{ 0x4bb9afe6, "del_gendisk" },
	{ 0xa885962, "device_add_disk" },
	{ 0xd98460f8, "blk_init_queue" },
	{ 0x198f5ce7, "__alloc_disk_node" },
	{ 0x3c3887ed, "blk_end_request_all" },
	{ 0xc5850110, "printk" },
	{ 0xecd8deda, "__blk_end_request_all" },
	{ 0x69acdf38, "memcpy" },
	{ 0x7cd8d75e, "page_offset_base" },
	{ 0x97651e6c, "vmemmap_base" },
	{ 0xa1c76e0a, "_cond_resched" },
	{ 0x8de63275, "blk_fetch_request" },
	{ 0xbdfb6dbb, "__fentry__" },
};

static const char __module_depends[]
__used
__attribute__((section(".modinfo"))) =
"depends=";


MODULE_INFO(srcversion, "6D725D7B7F75D23646CB1B4");
