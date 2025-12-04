#include <linux/init.h>
#include <linux/module.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Hadi");
MODULE_DESCRIPTION("Simple Hello Kernel Module");

static int __init hello_init(void)
{
    pr_info("Hello, kernel! This is Hadi's module.\n");
    return 0;
}

static void __exit hello_exit(void)
{
    pr_info("Goodbye, kernel! Hadi's module unloaded.\n");
}

module_init(hello_init);
module_exit(hello_exit);
