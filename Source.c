#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <math.h>
#include <locale.h>

double f(double x) {
    if (x < -1)
        return (log(1 + x) - x) / (x * x);
    else if (x >= -1 && x < 4)
        return cos(3 * x) / pow(1 + x * x, 0.2);
    else
        return log(x * x + 2 * x + 2) * (4 * x * x * x - x * x + 3 * x - 2);
}

double integ(double l, double r, int k) {
    double h = (r - l) / k, sum = 0;
    for (int i = 0; i < k; i++)
        sum += f(l + i * h);
    return sum * h;
}

double solve(double y, double l, double r, double eps) {
    while (r - l > eps) {
        double m = (l + r) / 2;
        if (f(m) > y) r = m;
        else l = m;
    }
    return (l + r) / 2;
}

double der2(double x) {
    double h = 1e-5;
    return (f(x + h) - 2 * f(x) + f(x - h)) / (h * h);
}

int main() {
    setlocale(LC_ALL, "RUS");

    int choice, k;
    double x, l, r, h, y;

    do {
        printf("\n=== Анализ функции ===\n");
        printf("1. Значение в точке\n");
        printf("2. Таблица значений\n");
        printf("3. Интеграл\n");
        printf("4. Найти x по Y\n");
        printf("5. Вторая производная\n");
        printf("0. Выход\n> ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("x = "); scanf("%lf", &x);
            printf("f(%.4f) = %.6f\n", x, f(x));
            break;

        case 2:
            printf("l = "); scanf("%lf", &l);
            printf("r = "); scanf("%lf", &r);
            printf("h = "); scanf("%lf", &h);
            for (double t = l; t <= r; t += h)
                printf("%.4f\t%.6f\n", t, f(t));
            break;

        case 3:
            printf("l = "); scanf("%lf", &l);
            printf("r = "); scanf("%lf", &r);
            printf("k = "); scanf("%d", &k);
            printf("Интеграл = %.8f\n", integ(l, r, k));
            break;

        case 4:
            printf("Y = "); scanf("%lf", &y);
            printf("l = "); scanf("%lf", &l);
            printf("r = "); scanf("%lf", &r);
            printf("x ~= %.6f\n", solve(y, l, r, 1e-6));
            break;

        case 5:
            printf("x = "); scanf("%lf", &x);
            printf("f''(%.4f) = %.6f\n", x, der2(x));
            break;
        }

    } while (choice != 0);

    return 0;
}
