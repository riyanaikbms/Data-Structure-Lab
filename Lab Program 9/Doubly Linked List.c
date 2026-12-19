#include <stdio.h>
#include <stdlib.h>
 
struct node
{
    int data;
    struct node *prev, *next;
};
 
struct node *head = NULL;
 
struct node *newnode(int item)
{
    struct node *p = (struct node *)malloc(sizeof(struct node));
    p->data = item;
    p->prev = p->next = NULL;
    return p;
}
 
void insert_end(int item)
{
    struct node *p = newnode(item), *t = head;
    if (head == NULL)
    {
        head = p;
        return;
    }
    while (t->next != NULL)
        t = t->next;
    t->next = p;
    p->prev = t;
}
 
struct node *search(int key)
{
    struct node *t = head;
    while (t != NULL && t->data != key)
        t = t->next;
    return t;
}
 
void insert_left(int key, int item)
{
    struct node *t = search(key), *p;
    if (t == NULL)
    {
        printf("Node not found\n");
        return;
    }
    p = newnode(item);
    p->next = t;
    p->prev = t->prev;
    if (t->prev == NULL)
        head = p;
    else
        t->prev->next = p;
    t->prev = p;
}
 
void delete_value(int key)
{
    struct node *t = search(key);
    if (t == NULL)
    {
        printf("Node not found\n");
        return;
    }
    if (t->prev == NULL)
        head = t->next;
    else
        t->prev->next = t->next;
    if (t->next != NULL)
        t->next->prev = t->prev;
    free(t);
    printf("%d was deleted\n", key);
}
 
void display()
{
    struct node *t = head;
    if (t == NULL)
    {
        printf("List is empty\n");
        return;
    }
    while (t != NULL)
    {
        printf("%d ", t->data);
        t = t->next;
    }
    printf("\n");
}
 
int main()
{
    int ch, n, i, item, key;
    while (1)
    {
        printf("\n1.Create 2.Insert left 3.Delete 4.Display 5.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++)
                {
                    printf("Enter item: ");
                    scanf("%d", &item);
                    insert_end(item);
                }
                break;
            case 2:
                printf("Insert to the left of: ");
                scanf("%d", &key);
                printf("Enter item: ");
                scanf("%d", &item);
                insert_left(key, item);
                break;
            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &key);
                delete_value(key);
                break;
            case 4: display(); break;
            default: return 0;
        }
    }
}
