#include <locale.h>
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void main() {

    int n;
    printf("Введите размер массива: ");
    scanf("%d", &n);

    int* A = (int*)malloc(n * sizeof(int));

    int temp;
    int summa = 0;
    int nyl_index = -1;

    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i + 1);
        scanf("%d", &temp);
        A[i] = temp;
    }

    for (int i = 0; i < n; i++) {
        if (A[i] == 0) {
            nyl_index = i;
        }
    }

    if (nyl_index != -1 && nyl_index < n - 1) {
        for (int i = nyl_index + 1; i < n; i++) {
            summa += abs(A[i]);
        }
        printf("Сумма модулей элементов после последнего нулевого элемента: %d", summa);
    }
    else if (nyl_index == -1){
        printf("Нет нулевых элементов");
    }
    else {
        printf("Нулевой элемент последний");
    }

}