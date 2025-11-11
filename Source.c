#include <locale.h>
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#define N 10

void main() {

    int A[N];

    int temp;
    int summa = 0;
    int nyl_index = -1;

    for (int i = 0; i < N; i++) {
        printf("a[%d] = ", i + 1);
        scanf("%d", &temp);
        A[i] = temp;
    }

    for (int i = 0; i < N; i++) {
        if (A[i] == 0) {
            nyl_index = i;
        }
    }

    if (nyl_index != -1 && nyl_index < N - 1) {
        for (int i = nyl_index + 1; i < N; i++) {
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