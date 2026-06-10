
#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node* reverse(struct node *Head);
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
   s->data = 52;
   r->next = s;
   s->next = NULL;
   s->prev = r;
   
   struct node *Head = p;
   
   Display(Head);
   Head = reverse(Head);
   Display(Head);
   
   
   free(p);
   free(q);
   free(r);
   free(s);
  
    return 0;
}

struct node* reverse(struct node *Head)
{
    struct node *s = Head;
    struct node *p = NULL;
    while (s != NULL)
    {
        p = s;
        s = s->next;
        p->next = p->prev;
        p->prev = s;
    }
    
    return p;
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
