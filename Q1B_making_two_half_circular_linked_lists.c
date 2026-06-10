#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};


struct node* two_halves(struct node *Head);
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
    struct node *Head2 = two_halves(Head1);
    Display(Head1);
    Display(Head2);
	

}

struct node* two_halves(struct node *Head)
{
    struct node *p = Head;
    struct node *fast = Head;
    struct node *slow = Head;
    
    int flag = 0;
    
    while ((fast->next->next != Head && fast->next != Head) || flag == 0)
    {
        flag = 1;
        fast = fast->next->next;
        slow = slow->next;
    }
    p = slow->next;
    if (fast->next->next == Head)
    {
        fast = fast->next;
    }
    fast ->next = p;
    slow->next = Head;
    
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