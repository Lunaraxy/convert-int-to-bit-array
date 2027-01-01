#include <stdio.h>

void int_to_bit(unsigned int bit, int *bit_array) { // unsigned int bit : unsigned(or signed) integer to convert into a bit array, int *bit_array : bit array(size 32, indices 0 to 31)
    int i = 0;

    while (i <= 31) {
        bit_array[i++] = bit & 1;
        bit >>= 1;
    }

    --i; // adjust index back to 31
    while (i >= 0) // reverse and print
        printf("%d", bit_array[i--]);

    printf("\n");
}
