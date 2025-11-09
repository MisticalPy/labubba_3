#include <stdio.h>
#include <math.h>


int isPrime(int n) {
    if (n < 2) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;

    for (int i = 3; i <= sqrt(n); i += 2) {
        if (n % i == 0) {
            return 0;
    }
    return 1;
}

int main() {
    int a, b;

    printf("а и б сидели на трубе: ");
    scanf("%d %d", &a, &b);

    // а) Вывод всех простых чисел в диапазоне [a,b]
    printf("\nПростые числа в диапазоне [%d,%d]:\n", a, b);
    for (int i = a; i <= b; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");

    // б) Поиск простых чисел отличающихся на 2
    printf("\nПростые числа-близнецы в диапазоне [%d,%d]:\n", a, b);
    int found = 0;
    for (int i = a; i <= b - 2; i++) {
        if (isPrime(i) && isPrime(i + 2)) {
            printf("(%d, %d) ", i, i + 2);
            found = 1;
        }
    }

    if (!found) {
        printf("Простых чисел не найдено\n");
    }

    return 0;
}