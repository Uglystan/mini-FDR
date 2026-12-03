#include <iostream>

int test(int a, int b) {
    char *t = NULL;
    *t = 'c';
    std::cout << ++t << std::endl;
    return a + b;
}