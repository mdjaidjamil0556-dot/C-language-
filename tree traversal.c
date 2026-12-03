#include <stdio.h>

int tree[100];
int n;

void inorder(int i)
{
    if(i >= n)
        return;

    inorder(2 * i + 1);

    printf("%d ", tree[i]);

    inorder(2 * i + 2);
}

void preorder(int i)
{
    if(i >= n)
        return;

    printf("%d ", tree[i]);

    preorder(2 * i + 1);
    preorder(2 * i + 2);
}

void postorder(int i)
{
    if(i >= n)
        return;

    postorder(2 * i + 1);
    postorder(2 * i + 2);

    printf("%d ", tree[i]);
}

int main()
{
    int i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter tree elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &tree[i]);

    printf("\nIn-order Traversal: ");
    inorder(0);

    printf("\nPre-order Traversal: ");
    preorder(0);

    printf("\nPost-order Traversal: ");
    postorder(0);

    return 0;
}