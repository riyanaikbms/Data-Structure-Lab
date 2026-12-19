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
 
struct node *insert_first(struct node *head, int item)
{
    struct node *p = newnode(item);
    p->next = head;
    return p;
}
 
struct node *insert_pos(struct node *head, int item, int pos)
{
    struct node *p, *t = head;
    int i;
    if (pos == 1)
        return insert_first(head, item);
    for (i = 1; i < pos - 1 && t != NULL; i++)
        t = t->next;
    if (t == NULL || pos < 1)
    {
        printf("Invalid position\n");
        return head;
    }
    p = newnode(item);
    p->next = t->next;
    t->next = p;
    return head;
}
 
int main()
{
    struct node *head = NULL;
    int ch, item, pos;
    while (1)
    {
        printf("\n1.Create 2.Insert first 3.Insert at position 4.Insert end 5.Display 6.Exit\nEnter choice: ");
        scanf("%d", &ch);
        if (ch >= 2 && ch <= 4)
        {
            printf("Enter item: ");
            scanf("%d", &item);
        }
        switch (ch)
        {
            case 1: head = create(head); break;
            case 2: head = insert_first(head, item); break;
            case 3:
                printf("Enter position: ");
                scanf("%d", &pos);
                head = insert_pos(head, item, pos);
                break;
            case 4: head = insert_end(head, item); break;
            case 5: display(head); break;
            default: return 0;
        }
    }
}

