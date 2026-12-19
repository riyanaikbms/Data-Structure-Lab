#include <stdio.h>
#include <stdlib.h>
 
struct node
{
    int data;
    struct node *next;
};
 
struct node *newnode(int item)
{
    struct node *p = (struct node *)malloc(sizeof(struct node));
    p->data = item;
    p->next = NULL;
    return p;
}
 
struct node *insert_end(struct node *head, int item)
{
    struct node *p = newnode(item), *t = head;
    if (head == NULL)
        return p;
    while (t->next != NULL)
        t = t->next;
    t->next = p;
    return head;
}
 
struct node *create(struct node *head)
{
    int n, i, item;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter item: ");
        scanf("%d", &item);
        head = insert_end(head, item);
    }
    return head;
}
 
void display(struct node *head)
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    while (head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}
 
void sort(struct node *head)
{
    struct node *i, *j;
    int temp;
    for (i = head; i != NULL; i = i->next)
        for (j = i->next; j != NULL; j = j->next)
            if (i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
}
 
struct node *reverse(struct node *head)
{
    struct node *prev = NULL, *next;
    while (head != NULL)
    {
        next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    return prev;
}
 
struct node *concat(struct node *a, struct node *b)
{
    struct node *t = a;
    if (a == NULL)
        return b;
    while (t->next != NULL)
        t = t->next;
    t->next = b;
    return a;
}
 
int main()
{
    struct node *a = NULL, *b = NULL;
    int ch;
    while (1)
    {
        printf("\n1.Create list1 2.Create list2 3.Sort list1 4.Reverse list1 5.Concatenate 6.Display 7.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
            case 1: a = create(a); break;
            case 2: b = create(b); break;
            case 3: sort(a); display(a); break;
            case 4: a = reverse(a); display(a); break;
            case 5:
                a = concat(a, b);
                b = NULL;
                display(a);
                break;
            case 6:
                printf("List1: "); display(a);
                printf("List2: "); display(b);
                break;
            default: return 0;
        }
    }
}
