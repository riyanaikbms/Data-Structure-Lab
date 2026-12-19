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
 
struct node *delete_first(struct node *head)
{
    struct node *t = head;
    if (head == NULL)
    {
        printf("Underflow\n");
        return NULL;
    }
    head = head->next;
    printf("%d was deleted\n", t->data);
    free(t);
    return head;
}
 
int main()
{
    struct node *stack = NULL, *queue = NULL;
    int ch, item;
    while (1)
    {
        printf("\n1.Push 2.Pop 3.Display stack 4.Enqueue 5.Dequeue 6.Display queue 7.Exit\nEnter choice: ");
        scanf("%d", &ch);
        if (ch == 1 || ch == 4)
        {
            printf("Enter item: ");
            scanf("%d", &item);
        }
        switch (ch)
        {
            /* stack: insert and delete at the same end */
            case 1: stack = insert_first(stack, item); break;
            case 2: stack = delete_first(stack); break;
            case 3: display(stack); break;
            /* queue: insert at end, delete from front */
            case 4: queue = insert_end(queue, item); break;
            case 5: queue = delete_first(queue); break;
            case 6: display(queue); break;
            default: return 0;
        }
    }
}
