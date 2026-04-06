#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *start;
void create(int n)
{
    struct node *t, *current;
    int i;
    for (i = 1; i <= n; i++)
    {
        t = (struct node *)malloc(sizeof(struct node));
        printf("Enter the data\n");
        scanf("%d", &t->data);
        t->next = NULL;
        if (i == 1)
        {
            start = t;
            current = t;
        }
        else
        {
            current->next = t;
            current = t;
        }
    }
}
void delete(int n)
{
    struct node *p = start;
    struct node *q = start->next;
    int i;
    if (n == 0)
    {
        start = start->next;
        free(p);
    }
    else
    {
        for (i = 0; i < n - 1; i++)
        {
            p = p->next;
            q = q->next;
        }
        if (q->next == NULL)
        {
            p->next = NULL;
            free(q);
        }
        else
        {
            p->next = q->next;
            free(q);
        }
    }
}
void display()
{
    struct node *p;
    if (start == NULL)
    {
        printf("List is empty\n");
    }
    else
    {
        p = start;
        while (p != NULL)
        {
            printf("%d ", p->data);
            p = p->next;
        }
    }
}
void insert_begin(int d)
{
    struct node *t, *p;
    t = malloc(sizeof(struct node));
    t->data = d;
    if (start == NULL)
    {
        start = t;
        t->next = NULL;
    }
    else
    {
        t->next = start;
        start = t;
    }
}
void insert_at_index(int n, int index)
{
    struct node *t, *p;
    int i;
    t = (struct node *)malloc(sizeof(struct node));
    printf("Enter the data\n");
    scanf("%d", &t->data);
    if (index == 0)
    {
        t->next = start;
        start = t;
    }
    else
    {
        p = start;
        for (i = 0; i < index - 1; i++)
        {
            p = p->next;
        }
        t->next = p->next;
        p->next = t;
    }
}

int insert_end(int n)
{
    struct node *p, *t;
    p = start;
    t = malloc(sizeof(struct node));
    t->data = n;
    t->next = NULL;
    while (p->next != NULL)
        p = p->next;
    p->next = t;
}

void main()
{
    int ch, n, d;
    while (1) 
    {
        printf("\n1. Create\n2. Display\n3. Insert a node in front\n4. Insert a node at the end\n5. Insert a node at index\n6. Delete a node at index\n7. Exit\n");
        printf("Enter the choice\n");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            start = NULL;
            printf("Enter the number of elements\n");
            scanf("%d", &n);
            create(n);
            break;

        case 2:
            printf("The list is........\n");
            display();
            break;

        case 3:
            printf("Enter the data you want to insert at front\n");
            scanf("%d", &n);
            insert_begin(n);
            break;
        case 4:
            printf("Enter the data you want to insert at end\n");
            scanf("%d", &n);
            insert_end(n);
            break;
        case 5:
            printf("Enter the index you want to insert\n");
            scanf("%d", &n);
            printf("enter the data you want to insert\n");
            scanf("%d", &d);
            insert_at_index(d, n);
            break;
        case 6:
            printf("Enter the index you want to delete\n");
            scanf("%d", &n);
            delete (n);
            break;
        case 7:
            exit(0);
        default:
            printf("Enter correct option\n");
        }
    }
}
