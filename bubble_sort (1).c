#include <stdio.h>

int arr[20], n, i, j, temp, flag, count = 0;

void bubble_sort(){
    for (i = 0; i < n - 1; i++)
    {
        flag = 0;
        count++;
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flag = 1;
            }
        }
        if (flag == 0)
            break;
    }
}
int main()
{
    
    printf("enter the number of elements:\n");
    scanf("%d", &n);
    printf("enter the elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    bubble_sort();
    printf("The sorted array is:\n");
    for (i = 0; i < n; i++)
        printf("%d, ", arr[i]);
    return 0;
}