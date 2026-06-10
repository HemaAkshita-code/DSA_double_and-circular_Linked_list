
#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node* findSublist(struct node *Head);
void Display(struct node *Head);
struct node* InsertTail(struct node *Head, int ndata);

int main() {
  
   int n, x;
    
    printf("Enter the number of elements in linked list - 1 : ");
    scanf("%d", &n);
    
    struct node *Head1 = NULL;
    
    printf("Enter the elements in Linked List :\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x);
        Head1 = InsertTail(Head1, x);
    }
    
    Display(Head1);
    Head1 = findSublist(Head1);
    Display(Head1);
    return 0;
}


void Display(struct node *Head)
{
    if (Head == NULL)
    {
        printf("Your linked list is empty!\n");
    }
    else
    {
        struct node *po = Head;
        while (po != NULL)
        {
            printf("%d\t", po->data);
            po = po->next;
        }
        printf("\n");
    }
    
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

struct node* findSublist(struct node *Head)
{
    struct node *p = Head;
    struct node *q = Head;
    struct node *s = Head;
    struct node *newHead = Head;
    struct node *newTail = Head;
    
    int Csum, max = -9999999;
    
    while(p != NULL)
    {
        q = p;
        Csum = 0;
        
        while(q != NULL)
        {
            Csum += q->data;
            
            if (Csum > max)
            {
                max = Csum;
                newHead = p;
                newTail = q;
            }
            
            q = q->next;
        }
        
        p = p->next;
    }
    
    q = newTail;
    p = Head;
    while(q->next != NULL)
    {
        q = q->next;
    }
    
    while(p != newHead)
    {
        s = p;
        p = p->next;
        free(s);
    }
    
    while(q != newTail)
    {
        s = q;
        q = q->prev;
        free(s);
    }
    
    //printf("%d\t", newHead->data);
    //printf("%d\n", newTail->data);
    
    newHead->prev = NULL;
    newTail->next = NULL;
    
    return newHead;
}

