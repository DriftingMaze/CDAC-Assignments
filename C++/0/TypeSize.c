#include <stdio.h>

int main() {

    printf("short int: %zu bytes\n", sizeof(short int));
    printf("int: %zu bytes\n", sizeof(int));
    printf("long int: %zu bytes\n", sizeof(long int));
    printf("long long int: %zu bytes\n", sizeof(long long int));
    printf("unsigned int: %zu bytes\n", sizeof(unsigned int));
    printf("float: %zu bytes\n", sizeof(float));
    printf("double: %zu bytes\n", sizeof(double));
    printf("long double: %zu bytes\n", sizeof(long double));
    printf("char: %zu bytes\n", sizeof(char));

    return 0;
}

// int and float data types have the same size.
// The size of both unisigned int and int is 4 bytes, so they share the same size.