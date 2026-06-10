
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node* deleteKthNode(struct node *Head, int k);
struct node* InsertTail(struct node *Head, int ndata);
void Display(struct node *Head);

int main()
{
	
	int n, x, k;
    
    printf("Enter the number of elements in linked list - 1 : ");
    scanf("%d", &n);
    
    struct node *Head1 = NULL;
    
     printf("Enter the elements in Linked List :\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x);
        Head1 = InsertTail(Head1, x);
    }
    
    printf("Enter k : ");
    scanf("%d", &k);
    
    Display(Head1);
    Head1 = deleteKthNode(Head1, k);
    printf("\n");
    Display(Head1);
        

    
}

struct node* deleteKthNode(struct node *Head, int k)
{
    struct node *p = Head;
    int flag = 0, i;
    
    while(p->next != Head || flag == 0)
    {
        for (i = 1; i < k - 1 && (p->next != Head || flag == 0); i++)
        {
            p = p->next;
        }
        
        if(p->next == Head && flag == 1)
        {
            break;
        }
        
        flag = 1;
        p->next = p->next->next;
        p = p->next;
    }
    
    return Head;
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