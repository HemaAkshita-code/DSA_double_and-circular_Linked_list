
#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node* deleteDuplicates(struct node *Head);
void Display(struct node *Head);


int main() {
   
   struct node *p = (struct node*) malloc (sizeof(struct node));
   p->data = 40;
   p->prev = NULL;
   
   struct node *q = (struct node*) malloc (sizeof(struct node));
   q->data = 20;
   p->next = q;
   q->prev = p;
   
   struct node *r = (struct node*) malloc (sizeof(struct node));
   r->data = 10;
   q->next = r;
   r->prev = q;
   
   struct node *s = (struct node*) malloc (sizeof(struct node));
   s->data = 20;
   r->next = s;
   s->prev = r;
   
   struct node *d = (struct node*) malloc (sizeof(struct node));
   d->data = 40;
   d->next = NULL;
   s->next = d;
   d->prev = s;
   
   struct node *Head = p;
   
   Display(Head);
   Head = deleteDuplicates(Head);
   Display(Head);
   
   struct node *l = Head;
   struct node *x = Head;
   
   while(l != NULL)
   {
       l = l->next;
       free(x);
       x = l;
   }
  
    return 0;
}

struct node* deleteDuplicates(struct node *Head)
{
    struct node *q = Head;
    struct node *p = q;
    struct node *t1 = q;
    while (p->next != NULL)
    {
        q = p;
        
        while (q->next != NULL)
        {
            if (p->data == q->next->data)
            {
                t1 = q->next;
                q->next = t1->next;
                if (t1->next != NULL)
                t1->next->prev = q;
                free(t1);
            }
            else
            {
                q = q->next;
            }
            
        }
        
        p = p->next;
    }
    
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

   