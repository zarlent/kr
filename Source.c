#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <math.h>

double f(double x) {
    if (x < -1)
        return (log(1 + x) - x) / (x * x);
    else if (x >= -1 && x < 4)
        return cos(3 * x) / pow(1 + x * x, 0.2);
    else
        return log(x * x + 2 * x + 2) * (4 * x * x * x - x * x + 3 * x - 2);
}


void build_table() {
    printf("|   x    |   f(x)   |\n");
    printf("|--------|----------|\n");
    printf("|  ...   |   ...    |\n");
}

void find_extremum() {
    printf("Здесь будет поиск минимума/максимума функции.\n");
}

void find_x_by_y() {
    printf("Здесь будет поиск x по заданному значению y.\n");
}

void derivative_point() {
    printf("Здесь будет вычисление производной в точке.\n");
}


void calculate_value() {
    double x;
    printf("Введите x: ");
    scanf("%lf", &x);
    printf("f(%.4f) = %.6f\n", x, f(x));
}


int main() {
    setlocale(LC_ALL, "RUS");

    int choice;

    do {
        printf("\n=== Главное меню ===\n");
        printf("1. Значение функции в точке\n");
        printf("2. Таблица значений\n");
        printf("3. Поиск минимума/максимума\n");
        printf("4. Поиск x по Y\n");
        printf("5. Производная в точке\n");
        printf("0. Выход\n> ");

        scanf("%d", &choice);

        switch (choice) {
        case 1:
            calculate_value();
            break;
        case 2:
            build_table();
            break;
        case 3:
            find_extremum();
            break;
        case 4:
            find_x_by_y();
            break;
        case 5:
            derivative_point();
            break;
        case 0:
            printf("Выход из программы...\n");
            break;
        default:
            printf("Неверный пункт меню. Попробуйте снова.\n");
        }

    } while (choice != 0);

    return 0;
}
