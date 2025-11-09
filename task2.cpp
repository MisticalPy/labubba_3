#include <stdio.h>

// Функция вычисления факториала
long long factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int m, n;

    printf("Введите диапазон [m,n]: ");
    scanf("%d %d", &m, &n);

    // Вычисление суммы факториалов четных чисел
    long long sum = 0;
    printf("Факториалы четных чисел в диапазоне [%d,%d]:\n", m, n);

    for (int i = m; i <= n; i++) {
        if (i % 2 == 0) {  // Проверка на четность
            long long fact = factorial(i);
            printf("%d! = %lld\n", i, fact);
            sum += fact;
        }
    }

    printf("Сумма факториалов четных чисел: %lld\n", sum);

    return 0;
}