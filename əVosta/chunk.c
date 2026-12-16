
#include <stdio.h>

void    chunk_sort(int *a, int size)
{
    int b[100];
    int chunks;
    int chunk_size;
    int start;
    int end;
    int i;
    int j;

    chunks = 5;
    chunk_size = (size + chunks - 1) / chunks;
    i = 0;
    j = 0;
    while (i < chunks)
    {
        start = i * chunk_size;
        end = start + chunk_size;
        if (end > size)
            end = size;
        while (j < size)
        {
            if (a[j] >= start && a[j] < end)
            {
                b[size - 1 - j] = a[j];
            }
            j++;
        }
        j = 0;
        i++;
    }
    i = 0;
    while (i < size)
    {
        a[i] = b[i];
        i++;
    }
}

int main(void)
{
    int a[] = {4, 1, 7, 0, 9, 3, 6, 2, 8, 5};
    int size = sizeof(a) / sizeof(a[0]);
    int i = 0;

    chunk_sort(a, size);
    while (i < size)
        printf("%d ", a[i++]);
    printf("\n");
    return (0);
}
