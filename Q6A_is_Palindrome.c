
#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

int isPalindrome(struct node * a);
struct node* InsertTail(struct node *Head, int ndata);
void Display(struct node *Head);

int main()
{
    int n, x;
    
    printf("Enter the number of elements in linked list - 1 : ");
    scanf("%d", &n);
    
    struct node *Head1 = NULL;
    struct node *Head2 = NULL;
    
    printf("Enter the elements in Linked List :\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x);
        Head1 = InsertTail(Head1, x);
    }
    
    printf("Enter the number of elements in linked list - 2 : ");
    scanf("%d", &n);
    
    printf("Enter the elements in Linked List :\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x);
        Head2 = InsertTail(Head2, x);
    }
    
    
    Display(Head1);
    Display(Head2);
    int head1IsPalindrome = isPalindrome(Head1);
    int head2IsPalindrome = isPalindrome(Head2);
    
    
}

int isPalindrome(struct node * a)
{
    int flag = 0;
    
    struct node *p = a;
    struct node *q = a;
    
    while (q->next != NULL)
    {
        q = q->next;
    }
    
    while (p != NULL && q != NULL)
    {
        if(p == q)        break;
        if(q->next == p)  break;
        
        if (p->data != q->data)
        {
            flag = 1;
            printf("The doubly linked list is not a palindrome.\n");
            return 0;
        }
        p= p->next;
        q = q->prev;
    }
    if (flag == 0)
    {
        printf("The doubly linked list is a palindrome.\n");
        return 1;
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
    
