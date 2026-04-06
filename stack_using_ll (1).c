#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void LinkedListTraversal(struct Node *ptr)
{
    if (isEmpty(ptr))
        printf("-----No Elements in Stack-----");
    else
    {
        printf("\n-----");
        while (ptr != NULL)
        {
            printf("\n  %d", ptr->data);
            ptr = ptr->next;
        }
        printf("\n-----\n");
    }
}
int isEmpty(struct Node *top)
{
    if (top == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isFull(struct Node *top)
{
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    if (n == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
struct Node *push(struct Node *top, int x)
{
    if (isFull(top))
    {
        printf("-----Stack Overflow-----\n");
    }
    else
    {
        struct Node *n = (struct Node *)malloc(sizeof(struct Node *));
        n->data = x;
        n->next = top;
        top = n;
        return top;
    }
}

int pop(struct Node **top)
{
    if (isEmpty(*top))
    {
        printf("-----No Elements in Stack-----\n");
    }
    else
    {
        struct Node *n = *top;
        *top = (*top)->next;
        int x = n->data;
        free(n);
        return x;
    }
}
int main()
{
    struct Node *top = NULL;
    int element;
    top=push(top, 55);
    top=push(top, 32);
    LinkedListTraversal(top);
    top=push(top,78);
    top=push(top,67);
    LinkedListTraversal(top);
    element=pop(&top);
    printf("\npopped element is %d", element);
    LinkedListTraversal(top);
}