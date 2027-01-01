#include <stdio.h>

void int_to_bit(int bit, int *bit_array) {
    int i = 0;

    if (bit == 0) {
        bit_array[0] = 0;
        return;

    }

    while (bit > 0 && i <= 31) {
        bit_array[i++] = bit % 2;
        bit /= 2;
    }

    for (int i = 31; i >= 0; --i) {
        printf("%d", bit_array[i]);
    }
}
