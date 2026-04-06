#include <stdio.h>

int arr[20], n, i, j, temp;

void selection_sort(){

    for (i = 0; i < n - 1; i++)
    {
        int min = i;
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[min])
                min = j;
        }
        if (min != i)
        {
            temp = arr[min];
            arr[min] = arr[i];
            arr[i] = temp;
        }
    }
}
int main()
{
    
    printf("enter the number of elements:\n");
    scanf("%d", &n);
    printf("enter the elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    selection_sort();
    printf("The sorted array is:\n");
    for (i = 0; i < n; i++)
        printf("%d, ", arr[i]);
    return 0;
}