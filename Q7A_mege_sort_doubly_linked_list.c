
#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node* mergeSort(struct node * a, struct node *b);
struct node* InsertTail(struct node *Head, int ndata);
void Display(struct node *Head);

int main()
{
    int n, x;
    
    printf("Enter the number of elements in linked list - 1 : ");
    scanf("%d", &n);
    
    struct node *Head1 = NULL;
    struct node *Head2 = NULL;
    
    printf("Enter the elements in Linked List :\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x);
        Head1 = InsertTail(Head1, x);
    }
    
    printf("Enter the number of elements in linked list - 2 : ");
    scanf("%d", &n);
    
    printf("Enter the elements in Linked List :\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x);
        Head2 = InsertTail(Head2, x);
    }
    
    
    Display(Head1);
    Display(Head2);
    struct node *sortedHead = mergeSort(Head1, Head2);
    Display(sortedHead);
    
    
}

struct node* mergeSort(struct node * a, struct node *b)
{
    struct node *p = a;
    struct node *q = b;
    struct node *r = NULL;

    while (p != NULL && q != NULL)
    {
        
        if (p->data > q->data)
        {
            r = InsertTail(r, q->data);
            q = q->next;
        }
        else
        {
            r = InsertTail(r, p->data);
            p = p->next;
        }
    }
    
    while (q != NULL)
    {
        r = InsertTail(r, q->data);
        q = q->next;
    }
    
    while (p != NULL)
    {
        r = InsertTail(r, p->data);
        p = p->next;
    }
    
    return r;

}
    
struct node* InsertTail(struct node *Head, int ndata)
{
    struct node *t = (struct node*) malloc (sizeof(struct node));
    t->data = ndata;
    
    if (Head==NULL)
    {
        Head = t;
        t->next = NULL;
        t->prev = NULL;
        return Head;
    }
    
    struct node *pointer = Head;
    while (pointer->next != NULL)
    {
        pointer = pointer->next;
    }
    pointer->next = t;
    t->prev = pointer;
    t->next = NULL;
    
    return Head;
    
}
    
void Display(struct node *Head)
{
    struct node *po = Head;
   while (po != NULL)
    {
        printf("%d\t", po->data);
        po = po->next;
    }
    printf("\n");
}
    
