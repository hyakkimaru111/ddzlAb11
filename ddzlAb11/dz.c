#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() 
{
    setlocale(LC_CTYPE, "RUS");
    int n;
    printf("Введите количество элементов массива: ");
    scanf("%d", &n);

    int* a = (int*)malloc(n * sizeof(int));
    printf("Введите %d целых чисел (положительные или отрицательные):\n", n);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &a[i]);
    }

    long long hran = 1; 
    int poloz = 0; 

    for (int i = 0; i < n; i++) 
    {
        if (a[i] > 0) {
            hran *= (i + 1); 
            poloz = 1;
        }
    }

    if (poloz) 
    {
        printf("Произведение порядковых номеров положительных элементов: %lld\n", hran);
    }
    else 
    {
        printf("Положительных элементов не найдено.\n");
    }

    free(a);
    return 0;
}