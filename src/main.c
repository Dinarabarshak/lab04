// Лабораторна робота №4
// Варіант: завдання №7
// Тема: Розгалуження (if/else)
// Автор: Дінара Баршакаєва
// Дата: 2025
#include <stdio.h>

int main() {
    float x, g, y;

    printf("Введіть x: ");
    scanf("%f", &x);

    printf("Введіть g: ");
    scanf("%f", &g);

    if (x - g >= 9) {
        y = x - g;
    } else if (g - x >= 0 && g - x <= 9) {
        y = 12 + (g - x);
    } else {
        y = x * x;
    }

    printf("y = %.3f\n", y);

    return 0;
}
