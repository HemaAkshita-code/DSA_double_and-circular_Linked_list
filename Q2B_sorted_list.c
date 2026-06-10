#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};


int isSorted(struct node *Head);
struct node* InsertTail(struct node *Head, int ndata);
void Display(struct node *Head);


int main() 
{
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
    int isSortedDeterminer = isSorted(Head1);
    if (isSortedDeterminer)
    {
        printf("The linked list is SORTED\n");
    }
    else
    {
        printf("The linked list is not SORTED\n");
    }

}

int isSorted(struct node *Head)
{
    struct node *p = Head;
    
    int flag = 0;
    int flag1 = 0;
    
    while (p->next != Head || flag == 0)
    {
        flag = 1;
        if (p->data > p->next->data)
        {
            flag1 = 1;
            return 0;
        }
        p = p->next;
    }
    
    if (flag == 0)
    {
        return 1;
    }
    
    return p;
}

void Display(struct node *Head)
{
    struct node *po = Head;
    int flag = 0;
    
   while (po != Head||flag == 0)
    {
        flag = 1;
        printf("%d\t", po->data);
        po = po->next;
    }
    printf("\n");
}

struct node* InsertTail(struct node *Head, int ndata)
{
    struct node *t = (struct node*) malloc (sizeof(struct node));
    t->data = ndata;
    
    if (Head==NULL)
    {
        Head = t;
        t->next = Head;
        return Head;
    }
    
    struct node *pointer = Head;
    while (pointer->next != Head)
    {
        pointer = pointer->next;
    }
    pointer->next = t;
    t->next = Head;
    
    return Head;
    
}