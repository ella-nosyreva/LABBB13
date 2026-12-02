#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define MAX_SIZE 100

int find_min_abs_index(int a[], int n);

int main(void) {
    int a[MAX_SIZE];
    int n;
    int i;
    int min_index;
    long long sum = 0;

    setlocale(LC_CTYPE, "RUS");

    printf("Программа подсчета суммы элементов после минимального по модулю\n\n");

    printf("Введите количество элементов массива (от 1 до %d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE) {
        printf("Ошибка: некорректный размер массива.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        if (scanf("%d", &a[i]) != 1) {
            printf("Ошибка ввода элемента массива.\n");
            return 1;
        }
    }

    printf("\nВведенный массив:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n\n");

    min_index = find_min_abs_index(a, n);

    printf("Минимальный по модулю элемент: %d (индекс: %d)\n", a[min_index], min_index);

    if (min_index == n - 1) {
        printf("Минимальный по модулю элемент находится в конце массива.\n");
        printf("Сумма элементов после него: 0\n");
    }
    else {

        for (i = min_index + 1; i < n; i++) {
            sum += a[i];
        }
        printf("Сумма элементов после минимального по модулю: %lld\n", sum);
    }

    return 0;
}

int find_min_abs_index(int a[], int n) {
    int i;
    int min_index = 0;

    for (i = 1; i < n; i++) {

        if (abs(a[i]) < abs(a[min_index])) {
            min_index = i;
        }
    }

    return min_index;
}