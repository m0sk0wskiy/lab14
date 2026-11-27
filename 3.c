#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#ifdef _WIN32
#include <windows.h>
#endif
double max_to_k(double *p, int n, int k) {
    if (k >= n) {
        k = n - 1;
    }
    double m = p[0];
    for (int i = 1; i <= k; i++) {
        if (p[i] > m) {
            m = p[i];
        }
    }
    return m;
}
int main() {
    setlocale(LC_ALL, "Russian");
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
    int n, k;
    double a[100];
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
    printf("Введите позицию (индекс) K (от 0 до %d): ", n - 1);
    scanf("%d", &k);

    if (k < 0 || k >= n) {
        printf("Некорректная позиция K!\n");
        return 1;
    }
    double m = max_to_k(a, n, k);
    printf("Максимальный элемент до позиции %d включительно = %.2lf\n", k, m);
    return 0;
}
