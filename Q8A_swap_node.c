#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node* swapNodes(struct node * a, int index1, int index2);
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
    
    int pos1, pos2;
    
    printf("Enter the position of two nodes to swap them : \n");
    scanf("%d", &pos1);
    scanf("%d", &pos2);
    
    
    Display(Head1);
    Head1 = swapNodes(Head1, pos1, pos2);
    Display(Head1);
    
    
}

struct node* swapNodes(struct node * a, int index1, int index2)
{
    struct node *p = a;
    struct node *p1 = a;
    struct node *q = a;
    struct node *q1 = a;
    int i;
    
    for (i = 0; i < index1; i++)
    {
        p1 = p;
        p = p->next;
    }

    for (i = 0; i < index2; i++)
    {
        q1 = q;
        q = q->next;
    }

    if (p == a)
    {
        a = q;
        p->next = q->next;
        q->next->prev = p;
        q->next = p;

        q->prev = NULL;
        p->prev = q;
    }

    if (q->next == NULL)
    {
        
    }
   
   q->next = p->next;
   p->next = q1->next->next;
   p1->next = q;
   q1->next = p;
   
    p->next->prev = q;
    q->next->prev = p;
    p->prev = q->prev;
    q->prev = p1;


   return a;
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
    

