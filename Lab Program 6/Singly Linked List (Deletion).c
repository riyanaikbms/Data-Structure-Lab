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
 
struct node *delete_first(struct node *head)
{
    struct node *t = head;
    if (head == NULL)
    {
        printf("List is empty\n");
        return NULL;
    }
    head = head->next;
    printf("%d was deleted\n", t->data);
    free(t);
    return head;
}
 
struct node *delete_item(struct node *head, int item)
{
    struct node *t = head, *prev = NULL;
    while (t != NULL && t->data != item)
    {
        prev = t;
        t = t->next;
    }
    if (t == NULL)
    {
        printf("Element not found\n");
        return head;
    }
    if (prev == NULL)
        head = t->next;
    else
        prev->next = t->next;
    printf("%d was deleted\n", t->data);
    free(t);
    return head;
}
 
struct node *delete_last(struct node *head)
{
    struct node *t = head, *prev = NULL;
    if (head == NULL)
    {
        printf("List is empty\n");
        return NULL;
    }
    while (t->next != NULL)
    {
        prev = t;
        t = t->next;
    }
    if (prev == NULL)
        head = NULL;
    else
        prev->next = NULL;
    printf("%d was deleted\n", t->data);
    free(t);
    return head;
}
 
int main()
{
    struct node *head = NULL;
    int ch, item;
    while (1)
    {
        printf("\n1.Create 2.Delete first 3.Delete element 4.Delete last 5.Display 6.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
            case 1: head = create(head); break;
            case 2: head = delete_first(head); break;
            case 3:
                printf("Enter element to delete: ");
                scanf("%d", &item);
                head = delete_item(head, item);
                break;
            case 4: head = delete_last(head); break;
            case 5: display(head); break;
            default: return 0;
        }
    }
}
