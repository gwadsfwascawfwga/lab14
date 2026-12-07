#include <stdio.h>

int _remove(int *arr, int n) {
    if (n <= 0) {
        return 0;
    }

    int *ptr = arr;

    for (int i = 1; i < n; i++) {
        if (*(arr + i) != *ptr) {
            ptr++;
            *ptr = *(arr + i);
        }
    }

    return (int)(ptr - arr) + 1;
}

int main() {
    int n;
    printf("Введите количество элементов: ");
    scanf("%d", &n);

    int arr[100];
    printf("Введите %d элементов (по неубыванию): ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }

    int new_len = _remove(arr, n);

    printf("Новая длина: %d\n", new_len);
    printf("Массив без повторов: ");
    for (int i = 0; i < new_len; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");

    return 0;
}
