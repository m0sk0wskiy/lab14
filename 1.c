#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
#include <math.h>
#define N 100
// Ôóíêöèÿ èç çàäàíèÿ 8
double F(double x)
{
    return x * x * x + 3 * x * x - 3;
}
// Çàäàíèå 1. Çàïîëíåíèå ìàññèâà
double* full_elements(double* ptr_array, int n)
{
    for (int i = 0; i < n; i++)
    {
        double x = 2.0 + (double)rand() / RAND_MAX * 2.0;
        ptr_array[i] = F(x);
    }
    return ptr_array;
}
// Çàäàíèå 1. Âûâîä ìàññèâà
int put_elements(double* ptr_array, int n)
{
    printf("\nÈñõîäíûé ìàññèâ:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%8.2f ", ptr_array[i]);
        if ((i + 1) % 5 == 0)
            printf("\n");
    }
    printf("\n");
    return n;
}
// Çàäàíèå 1. Îáðàáîòêà ìàññèâà
double* calc_elements(double* ptr_array, int n)
{
    double sum_positive = 0;
    double sum_negative = 0;
    int count_positive = 0;
    int count_negative = 0;
    for (int i = 0; i < n; i++)
    {
        if (ptr_array[i] > 0)
        {
            sum_positive += ptr_array[i];
            count_positive++;
        }
        else if (ptr_array[i] < 0)
        {
            sum_negative += ptr_array[i];
            count_negative++;
        }
    }
    printf("\nÐåçóëüòàòû îáðàáîòêè ìàññèâà:\n");
    printf("Ñóììà ïîëîæèòåëüíûõ ýëåìåíòîâ: %.2f\n", sum_positive);
    printf("Ñóììà îòðèöàòåëüíûõ ýëåìåíòîâ: %.2f\n", sum_negative);
    printf("Êîëè÷åñòâî ïîëîæèòåëüíûõ ýëåìåíòîâ: %d\n", count_positive);
    printf("Êîëè÷åñòâî îòðèöàòåëüíûõ ýëåìåíòîâ: %d\n", count_negative);
    if (count_positive > 0)
    {
        printf("Ñðåäíåå çíà÷åíèå ïîëîæèòåëüíûõ ýëåìåíòîâ: %.2f\n",
            sum_positive / count_positive);
    }
    else
    {
        printf("Ïîëîæèòåëüíûõ ýëåìåíòîâ íåò.\n");
    }
    return ptr_array;
}
// Çàäàíèå 2. Ñóììà ýëåìåíòîâ îò begin äî end âêëþ÷èòåëüíî
double sum_elements(double* ptr_array, int begin, int end)
{
    double sum = 0;
    for (int i = begin; i <= end; i++)
    {
        sum += ptr_array[i];
    }
    return sum;
}
// Çàäàíèå 2. Ïîèñê çàäàííîãî ýëåìåíòà
int find_element(double* ptr_array, int n, double element)
{
    for (int i = 0; i < n; i++)
    {
        if (fabs(ptr_array[i] - element) < 0.000001)
        {
            return i;
        }
    }
    return -1;
}
// Çàäàíèå 3. Âàðèàíò 9.
// Ïîèñê ìàêñèìàëüíîãî ïî ìîäóëþ ýëåìåíòà,
// íå ðàâíîãî çàäàííîìó A
double max_abs_not_equal(double* ptr_array, int n, double A)
{
    double max_element = 0;
    double max_abs = -1;
    int found = 0;
    for (int i = 0; i < n; i++)
    {
        if (fabs(ptr_array[i] - A) >= 0.000001)
        {
            if (fabs(ptr_array[i]) > max_abs)
            {
                max_abs = fabs(ptr_array[i]);
                max_element = ptr_array[i];
                found = 1;
            }
        }
    }
    if (found)
        return max_element;
    return NAN;
}
int main()
{
    setlocale(LC_ALL, "Russian");
    double array[N];
    int size;
    srand((unsigned int)time(NULL));
    printf("Ââåäèòå ðàçìåð ìàññèâà (îò 1 äî %d): ", N);
    if (scanf("%d", &size) != 1 || size < 1 || size > N)
    {
        printf("Îøèáêà! Íåâåðíûé ðàçìåð ìàññèâà.\n");
        return 1;
    }
    // Çàäàíèå 1
    full_elements(array, size);
    put_elements(array, size);
    calc_elements(array, size);
    // Çàäàíèå 2. Ñóììà ýëåìåíòîâ äèàïàçîíà
    int begin, end;
    printf("\nÂâåäèòå íà÷àëüíûé èíäåêñ begin: ");
    if (scanf("%d", &begin) != 1)
        return 1;
    printf("Ââåäèòå êîíå÷íûé èíäåêñ end: ");
    if (scanf("%d", &end) != 1)
        return 1;
    if (begin >= 0 && begin <= end && end < size)
    {
        double sum = sum_elements(array, begin, end);
        printf("Ñóììà ýëåìåíòîâ îò %d äî %d: %.2f\n",
            begin, end, sum);
    }
    else
    {
        printf("Îøèáêà! Íåâåðíî óêàçàíû èíäåêñû.\n");
    }

    // Çàäàíèå 2. Ïîèñê ýëåìåíòà
    double a;
    printf("\nÂâåäèòå èñêîìûé ýëåìåíò a: ");
    if (scanf("%lf", &a) != 1)
        return 1;
    int index = find_element(array, size, a);
    if (index != -1)
    {
        printf("Ýëåìåíò íàéäåí! Èíäåêñ: %d\n", index);
    }
    else
    {
        printf("Ýëåìåíò íå íàéäåí.\n");
    }
    // Çàäàíèå 3. Âàðèàíò 9
    double A;
    printf("\nÂâåäèòå çíà÷åíèå A äëÿ çàäàíèÿ 3: ");
    if (scanf("%lf", &A) != 1)
        return 1;
    double result = max_abs_not_equal(array, size, A);

    if (!isnan(result))
    {
        printf("Ìàêñèìàëüíûé ïî ìîäóëþ ýëåìåíò, íå ðàâíûé A: %.2f\n",
            result);
        printf("Ìîäóëü íàéäåííîãî ýëåìåíòà: %.2f\n", fabs(result));
    }
    else
    {
        printf("Íåò ýëåìåíòîâ, îòëè÷íûõ îò A.\n");
    }
    return 0;
}
