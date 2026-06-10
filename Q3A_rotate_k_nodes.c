
#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *random;
    struct node *prev;
    int data;
    struct node *next;
};

//struct node* reverse(struct node *Head);
struct node* rotateByK(struct node *Head, int k);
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
    Head1 = rotateByK(Head1, 3);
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
/*

struct node* rotateByK(struct node *Head, int k)
{
    struct node *p = Head;
    struct node *q = Head;
    
    int count = 1;

    if (Head == NULL || k == 0)
        return Head;
    
    
    while (q->next != NULL && count < k)
    {
        q = q->next;
        count++;
    }
    
    if (q->next == NULL)
    return Head;
    
    p = q->next;
    
    p->prev = NULL;
    q->next = NULL;
    
    Head = reverse(Head);
    p = reverse(p);
    
    q = Head;
    
    while(q->next != NULL)
    {
        q = q->next;
    }
    
    q->next = p;
    p->prev = q;
    
    return Head;
}

struct node* reverse(struct node *Head)
{
    struct node *s = Head;
    struct node *p = NULL;
    while (s!=NULL)
    {
        p = s;
        s = s->next;
        p->next = p->prev;
        p->prev = s;
    }
    
    return p;
}


*/


struct node* rotateByK(struct node *Head, int k)
{
    struct node *p = Head;
    struct node *q = Head;

    if (Head == NULL || k == 0 || Head->next == NULL)
        return Head;

    int count = 0;

    while(p->next != NULL)
    {
        q = p;
        p = p->next;
        count++;
    }

    k = k % (count + 1);

    for (int i = 0; i < k; i++)
    {
        q->next = NULL;
        p->prev = NULL;
        p->next = Head;
        Head->prev = p;
        Head = p;
        p = q;
        q = q->prev;
    }
    
    return Head;

}