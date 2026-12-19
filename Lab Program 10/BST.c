#include <stdio.h>
#include <stdlib.h>
 
struct node
{
    int data;
    struct node *left, *right;
};
 
struct node *insert(struct node *root, int item)
{
    if (root == NULL)
    {
        root = (struct node *)malloc(sizeof(struct node));
        root->data = item;
        root->left = root->right = NULL;
    }
    else if (item < root->data)
        root->left = insert(root->left, item);
    else if (item > root->data)
        root->right = insert(root->right, item);
    return root;
}
 
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
 
void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
 
void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}
 
/* prints the tree sideways: root on the left, right subtree on top */
void display(struct node *root, int level)
{
    int i;
    if (root != NULL)
    {
        display(root->right, level + 1);
        for (i = 0; i < level; i++)
            printf("   ");
        printf("%d\n", root->data);
        display(root->left, level + 1);
    }
}
 
int main()
{
    struct node *root = NULL;
    int ch, item;
    while (1)
    {
        printf("\n1.Insert 2.Inorder 3.Preorder 4.Postorder 5.Display 6.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
            case 1:
                printf("Enter item: ");
                scanf("%d", &item);
                root = insert(root, item);
                break;
            case 2: inorder(root); printf("\n"); break;
            case 3: preorder(root); printf("\n"); break;
            case 4: postorder(root); printf("\n"); break;
            case 5: display(root, 0); break;
            default: return 0;
        }
    }
}
