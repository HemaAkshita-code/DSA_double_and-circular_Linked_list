#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};


struct node* insertionSort(struct node *Head, int x);
struct node* InsertTail(struct node *Head, int ndata);
void Display(struct node *Head);


int main() 
{
	int n, x, num;
    
    printf("Enter the number of elements in linked list - 1 : ");
    scanf("%d", &n);
    
    struct node *Head1 = NULL;
    
     printf("Enter the elements in Linked List :\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x);
        Head1 = InsertTail(Head1, x);
    }
    
    printf("Enter the elements to be inserted linked list : ");
    scanf("%d", &num);
    
    Display(Head1);
    Head1 = insertionSort(Head1, num);
    Display(Head1);

}

struct node* insertionSort(struct node *Head, int x)
{
    struct node *t = (struct node*) malloc (sizeof(struct node));
    t->data = x;
    
    struct node *p = Head;
    
    int flag = 0;
    int flag1 = 0;
    
    while (p->next != Head || flag == 0)
    {
        flag = 1;
        if (x < p->next->data)
        {
            flag1 = 1;
            t->next = p->next;
            p->next = t;
            return Head;
        }
        p = p->next;
    }
    
    if (flag == 0)
    {
        Head = InsertTail(Head, x);
        return Head;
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