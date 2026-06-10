

#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

int* findPair(struct node *Head, int target);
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
   
   int *result = (int*) malloc (2*sizeof(int));
   
   Display(Head);
   result = findPair(Head, 79);
   printf("[ %d , %d ]\n", *result, *(result+1));
   Display(Head);
   
   
   free(p);
   free(q);
   free(r);
   free(s);
  
    return 0;
}

int* findPair(struct node *Head, int target)
{
    int flag = 1;
    
    int *result = (int*) malloc (2*sizeof(int));
    
    struct node *q = Head;
    struct node *p = q;
    while (p!=NULL)
    {
        q = p->next;
        
         while (q!=NULL)
        {
            if (p->data + q->data == target)
            {
                flag = 0;
                *result = p->data;
                *(result + 1) = q->data;
                return result;
            }
            q = q->next;
            
        }
        p = p->next;
    }
    if (flag == 1)
    {
        *result = -1;
        *(result + 1) = -1;
        printf("No such pair that sums to be %d is present.\n", target);
        return result;
    }
    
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

