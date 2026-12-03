#include <stdio.h>
#include "mini_fdr/test.hpp"

extern "C" void app_main(void)
{
    test(4, 3);
    printf("Test\n");
}
