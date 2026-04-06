#include <stdio.h>
int arr[20], n, i, j, temp, flag, count = 0;

void insertion_sort(){
    for (i = 1; i < n; i++)
    {
        temp = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > temp)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = temp;
    }
}
int main()
{
    
    printf("enter the number of elements:\n");
    scanf("%d", &n);
    printf("enter the elements:\n");
    for (i = 0; i < n ; i++)
        scanf("%d", &arr[i]);
    insertion_sort();
    printf("The sorted array is:\n");
    for (i = 0; i < n; i++)
        printf("%d, ", arr[i]);
    return 0;
}