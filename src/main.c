#include <zephyr/kernel.h>
#include <zephyr/logging/log.h>
#include <zephyr/sys/printk.h>

LOG_MODULE_REGISTER(main);

int main(void)
{
        while (1)
        {
                k_sleep(K_SECONDS(1));
                printk("Hello World from MovyDesk Firmware!\n");
                LOG_INF("This is an info log from MovyDesk Firmware.");
        }
        return 0;
}
