
#include <stdio.h>

void    radix_sort(int *arr, int size)
{
    int     output[100];
    int     max;
    int     exp;
    int     count[10];
    int     i;

    max = arr[0];
    i = 1;
    while (i < size)
    {
        if (arr[i] > max)
            max = arr[i];
        i++;
    }
    exp = 1;
    while (max / exp > 0)
    {
        i = 0;
        while (i < 10)
            count[i++] = 0;

        i = 0;
        while (i < size)
        {
            count[(arr[i] / exp) % 10]++;
            i++;
        }
        i = 1;
        while (i < 10)
            count[i] += count[i++ - 1];

        i = size - 1;
        while (i >= 0)
        {
            int digit = (arr[i] / exp) % 10;
            output[--count[digit]] = arr[i];
            i--;
        }
        i = 0;
        while (i < size)
        {
            arr[i] = output[i];
            i++;
        }
        exp *= 10;
    }
}

int main(void)
{
    int arr[] = {170, 45, 75, 90, 802, 24, 2, 66};
    int size = sizeof(arr) / sizeof(arr[0]);
    int i = 0;

    radix_sort(arr, size);
    while (i < size)
        printf("%d ", arr[i++]);
    printf("\n");
    return (0);
}
