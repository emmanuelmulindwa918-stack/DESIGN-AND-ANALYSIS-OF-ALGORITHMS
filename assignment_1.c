#include <stdio.h>

int main() {
    int numbers[] = {12, 5, 27, 8, 19};
    int size = 5;

    int maximum = numbers[0];

    for (int i = 1; i < size; i++) {
        if (numbers[i] > maximum) {
            maximum = numbers[i];
        }
    }

    printf("The maximum element is: %d\n", maximum);

    return 0;
}