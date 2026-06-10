#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *random;
    struct node *prev;
    int data;
    struct node *next;
};

struct node* randomPointers(struct node *Head, struct node *Head2);
void Display(struct node *Head);
struct node* copyList(struct node *Head);
struct node* InsertTail(struct node *Head, int ndata);

int main() {
  
     struct node *m = (struct node*) malloc (sizeof(struct node));
   m->data = 1;
   
     struct node *p = (struct node*) malloc (sizeof(struct node));
   p->data = 3;
   m->next = p;
   
   struct node *q = (struct node*) malloc (sizeof(struct node));
   q->data = 5;
   p->next = q;
   m->random = q;
   p->random = q;
   q->random = NULL;
   
   struct node *r = (struct node*) malloc (sizeof(struct node));
   r->data = 9;
   q->next = r;
   r->random = q;
   r->next = NULL;
   
   struct node *Head = m;
   
    struct node *Head1 = copyList(Head);
    Display(Head1);
    Head1 = randomPointers(Head, Head1);
    struct node *t = Head1->next->next->next;
    printf("\n\n%d", t->random->data);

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

struct node* copyList(struct node *Head)
{
    struct node *p = Head;
    struct node *Head2 = (struct node*) malloc (sizeof(struct node));
    Head2 = NULL;
    
    struct node *q = (struct node*) malloc (sizeof(struct node));
    int flag = 1;
    
    while(p!= NULL)
    {
        if(flag)
        {
            Head2 = q;
            q->data = p->data;
            q->next = NULL;
            flag = 0;
        }
        else
        {
            InsertTail(Head2, p->data);
        }
        
         p = p->next;
    }
    
    return Head2;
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

struct node* randomPointers(struct node *Head, struct node *Head2)
{
    
    struct node *p = Head;
    struct node *q = Head;
    struct node *t = Head;
    struct node *d = Head2;
    struct node *u = Head2;
    int count, count2;
    
    while (p != NULL)
    {
        count = 0;
        count2 = 0;
        q = Head;
        d = Head2;
        t = p->random;
        if (p->random == NULL)
        {
            u->random = NULL;
        }
        else
        {
            while (q != t)
        {
            q = q->next;
            count++;
        }
        
        while (count2 < count)
        {
            d = d->next;
            count2++;
        }
        u->random = d;
        }
        
        
        p = p->next;
        u = u->next;
    }
    
    return Head2;
}