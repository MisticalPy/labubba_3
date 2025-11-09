#include <stdio.h>

// Функция для вычисления суммы цифр числа
int sumOfDigits(int num) {
    int sum = 0;

// Берем модуль числа
    if (num < 0) -num;
    else num
    
    while (num > 0) {
        sum += num % 10;  // Добавляем последнюю цифру
        num /= 10;        // Убираем последнюю цифру
    }
    return sum;
}

int main() {
    int n;
    
    printf("Введите количество чисел: ");
    scanf("%d", &n);

    
    int number, sum;
    int minSum = -1, maxSum = -1;  // Инициализируем -1 (еще не вычисляли)
    int minNumber = 0, maxNumber = 0;  // Числа с мин и макс суммой цифр
    
    printf("Введите %d чисел:\n", n);
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &number);
        sum = sumOfDigits(number);
        
        // Для первого числа инициализируем минимум и максимум
        if (i == 0) {
            minSum = maxSum = sum;
            minNumber = maxNumber = number;
        } else {
            // Обновляем минимум
            if (sum < minSum) {
                minSum = sum;
                minNumber = number;
            }
            // Обновляем максимум
            if (sum > maxSum) {
                maxSum = sum;
                maxNumber = number;
            }
        }
        
        printf("Число: %d, Сумма цифр: %d\n", number, sum);
    }
    
    printf("\nРезультат:\n");
    printf("Число с наименьшей суммой цифр: %d (сумма: %d)\n", minNumber, minSum);
    printf("Число с наибольшей суммой цифр: %d (сумма: %d)\n", maxNumber, maxSum);
    
    return 0;
}