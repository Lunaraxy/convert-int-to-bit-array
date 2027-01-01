#include <stdio.h>

void int_to_bit(signed int bit, int *bit_array) {
    int i = 0;

    if (bit >= 0) {
        bit_array[31] = 0;
    }

    else {
        if (bit == -2147483648) {
            bit_array[31] = 1;
            while (i <= 30) {
                bit_array[i++] = 0;
            }
        }

        else {
            
            bit_array[31] = 1;
            bit *= -1;
        }
    }

    while (i <= 30) {
        bit_array[i++] = bit % 2;
        bit /= 2;
    }

    for (int i = 31; i >= 0; --i) {
        printf("%d", bit_array[i]);
    }
}
