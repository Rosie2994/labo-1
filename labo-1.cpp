#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int containsDigitThree(int n) {
    if (n < 0) n = -n;
    while (n > 0) {
        if (n % 10 == 3) return 1;
        n /= 10;
    }
    return 0;
}

int magicSum(int numbers[], int length) {
    int total = 0;

    printf("List: ");
    for (int i = 0; i < length; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    printf("Selected (odd + contain 3): ");
    int firstItem = 1;

    for (int i = 0; i < length; i++) {
        if (numbers[i] % 2 != 0 && containsDigitThree(numbers[i])) {
            if (!firstItem) printf("+ ");
            printf("%d ", numbers[i]);
            total += numbers[i];
            firstItem = 0;
        }
    }

    if (total == 0) {
        printf("none found");
    }

    printf("\nMagic sum = %d\n", total);
    return total;
}

int main() {
    int data[] = { 3, 12, 5, 8, 30, 13 };
    int count = sizeof(data) / sizeof(data[0]);
    magicSum(data, count);
    return 0;
}