#include <stdio.h>

int binary_search(int arr[],int n, int data){
    int l,r,mid;
    l = 0, r = n - 1;
    while (l < r)
    {
        mid = (l + r) / 2;
        if (arr[mid] == data)
        {
            return mid;
        }
        else if (arr[mid] < data)
            l = mid + 1;
        else
            r = mid - 1;
    }
    return -1;
}
int main() 
{
    int arr[10],i,n,data,pos;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    printf("Enter the elements: ");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    printf("Enter the searching elements: ");
    scanf("%d",&data);
    pos=binary_search(arr,n,data);
    if(pos==-1)
        printf("Element not found.");
    else
        printf("Element found at index %d.",pos);
    
    return 0;
}