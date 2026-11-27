#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>
#ifdef _WIN32
#include <windows.h>
#endif
double sum_elements(double *p, int b, int e) {
    double s = 0.0;
    for (int i = b; i <= e; i++) {
        s += p[i];
    }
    return s;
}
int find_element(double *p, int n, double x) {
    for (int i = 0; i < n; i++) {
        if (fabs(p[i] - x) < 1e-9) {
            return i;
        }
    }
    return -1;
}
int main() {
    setlocale(LC_ALL, "Russian");
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
    int n;
    double a;
    printf("Введите размер массива (от 1 до 100): ");
    scanf("%d", &n);
    if (n <= 0 || n > 100) {
        printf("Неверный размер массива!\n");
        return 1;
    }
    printf("Введите %d вещественных элементов массива через пробел: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%lf", &a[i]);
    }
    int b, e;
    printf("\nВведите начальный и конечный индексы (от 0 до %d): ", n - 1);
    scanf("%d %d", &b, &e);
    if (b >= 0 && e < n && b <= e) {
        double s = sum_elements(a, b, e);
        printf("Сумма элементов с индекса %d по %d включительно = %.2lf\n", b, e, s);
    } else {
        printf("Некорректные границы индексов!\n");
    }
    double x;
    printf("\nВведите значение элемента для поиска: ");
    scanf("%lf", &x);

    int k = find_element(a, n, x);
    if (k != -1) {
        printf("Элемент %.2lf найден на позиции (индекс): %d\n", x, k);
    } else {
        printf("Элемент %.2lf не найден в массиве (код: -1).\n", x);
    }
    return 0;
}
