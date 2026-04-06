#include <stdio.h>

int linear_search(int arr[],int n,int data){
    int i;
    for (i = 0; i < n; i++){
        if (arr[i] == data)
            return i;
    }
    if (i == n)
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
    pos=linear_search(arr,n,data);
    if(pos==-1) 
        printf("Element not found");
    else 
        printf("Element %d found at index %d.",data,pos);
    return 0;
}