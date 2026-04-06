#include <stdio.h>
void quicksort(int[], int, int);
int partition(int[], int, int);
int main()
{
    int arr[20], n, pivot_pos, i;
    printf("Enter the no.of elements\n");
    scanf("%d", &n);
    printf("Enter the array elements\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    quicksort(arr, 0, n - 1);
    printf("After sorting the array is\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}
void quicksort(int arr[], int lb, int ub)
{
    int pivloc;
    if (lb >= ub)
        return;
    else
    {
        pivloc = partition(arr, lb, ub);
        quicksort(arr, lb, pivloc - 1);
        quicksort(arr, pivloc + 1, ub);
    }
}
int partition(int arr[], int lb, int ub)
{
    int i, j, pivot, t;
    i = lb + 1;
    j = ub;
    pivot = arr[lb];
    while (i <= j)
    {
        while (arr[i] <= pivot && i <= ub)
            i++;
        while (arr[j] > pivot)
            j--;
        if (i < j)
        {
            t = arr[i];
            arr[i] = arr[j];
            arr[j] = t;
            i++;
            j--;
        }
    }
    arr[lb] = arr[j];
    arr[j] = pivot;
    return j;
}