#include <inttypes.h>
#include <stdio.h>
#include <stdint.h>

void quick_sort(int64_t* array, const uint8_t size) {
    if (size <= 1) {
        return;
    }

    uint8_t left = 0;
    uint8_t right = size - 1;
    int64_t temp[size];

    for (uint8_t i = 1; i < size; ++i) {
        if (array[i] < array[0]) {
            temp[left] = array[i];
            left++;
        } else {
            temp[right] = array[i];
            right--;
        }
    }

    temp[left] = array[0];

    for (uint8_t i = 0; i < size; ++i) {
        array[i] = temp[i];
    }

    quick_sort(array, left);
    quick_sort(array + left + 1, size - left - 1);
}


int main(void) {
    int64_t a[100];
    int8_t size = 0;

    while (scanf("%" SCNd64, &a[size]) == 1) {
        ++size;
    }

    quick_sort(a, size);
    for (uint8_t i = 0; i < size; ++i) {
        printf("%" PRId64 " ", a[i]);
    }

    printf("\n");
    return 0;
}
