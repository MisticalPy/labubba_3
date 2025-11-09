#include <stdio.h>

// Функция вычисления площади круга
double circle_area(double radius) {
    return 3.14159 * radius * radius;
}

// Функция вычисления площади прямоугольника
double rectangle_area(double length, double width) {
    return length * width;
}

// Функция вычисления площади прямоугольного треугольника
double triangle_area(double base, double height) {
    return 0.5 * base * height;
}

int main() {
    int choice;
    
    printf("=== Калькулятор площадей ===\n");
    printf("Правила ввода:\n");
    printf("1 [радиус] - площадь круга\n");
    printf("2 [длина] [ширина] - площадь прямоугольника\n");
    printf("3 [основание] [высота] - площадь треугольника\n");
    printf("0 - выход из программы\n\n");
    
    while (1) {
        printf("Введите команду: ");
        scanf("%d", &choice);
        
        if (choice == 0) {
            printf("Выход из программы.\n");
            break;
        }
        
        switch (choice) {
            case 1: {
                double radius;
                scanf("%lf", &radius);
                double area = circle_area(radius);
                printf("Площадь круга: %.2f\n", area);
                break;
            }
            case 2: {
                double length, width;
                scanf("%lf %lf", &length, &width);
                double area = rectangle_area(length, width);
                printf("Площадь прямоугольника: %.2f\n", area);
                break;
            }
            case 3: {
                double base, height;
                scanf("%lf %lf", &base, &height);
                double area = triangle_area(base, height);
                printf("Площадь треугольника: %.2f\n", area);
                break;
            }
            default:
                printf("Не нажимайте на другие клавиши кроме 0-3. Pov: Дима и принтер...\n");
                // Очищаем буфер ввода при ошибке
                while (getchar() != '\n');
        }
        printf("\n");
    }
    
    return 0;
}