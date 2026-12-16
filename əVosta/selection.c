
#include <stdio.h>

void    selection_sort(int *arr, int size)
{
    int i;
    int j;
    int min;
    int temp;

    i = 0;
    while (i < size - 1)
    {
        min = i;
        j = i + 1;
        while (j < size)
        {
            if (arr[j] < arr[min])
                min = j;
            j++;
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
        i++;
    }
}

int main(void)
{
    int arr[] = {64, 25, 12, 22, 11};
    int size = sizeof(arr) / sizeof(arr[0]);
    int i = 0;

    selection_sort(arr, size);
    while (i < size)
        printf("%d ", arr[i++]);
    printf("\n");
    return (0);
}
