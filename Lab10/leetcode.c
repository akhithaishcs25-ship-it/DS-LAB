
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

void insert(struct node **head, int value)
{
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->prev = NULL;
    newnode->next = NULL;

    if(*head == NULL)
        *head = newnode;
    else
    {
        temp = *head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
        newnode->prev = temp;
    }
}

void deleteNode(struct node **head, struct node *p)
{
    if(p->prev != NULL)
        p->prev->next = p->next;
    else
        *head = p->next;

    if(p->next != NULL)
        p->next->prev = p->prev;

    free(p);
}

int main()
{
    struct node *head = NULL, *temp, *first, *second;
    struct node *newnode;
    int n, i, count = 0, sum;
    long long cost = 0;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        int x;
        printf("Enter data: ");
        scanf("%d", &x);
        insert(&head, x);
    }

    while(head != NULL && head->next != NULL)
    {
        first = NULL;
        second = NULL;

        for(temp = head; temp != NULL; temp = temp->next)
        {
            if(first == NULL || temp->data < first->data)
            {
                second = first;
                first = temp;
            }
            else if(second == NULL || temp->data < second->data)
            {
                second = temp;
            }
        }

        sum = first->data + second->data;

        printf("\nMerge: %d + %d = %d",
               first->data, second->data, sum);

        deleteNode(&head, first);
        deleteNode(&head, second);

        insert(&head, sum);

        count++;
        cost += sum;
    }

    printf("\n\nNumber of merges: %d", count);
    printf("\nTotal merge cost: %lld", cost);

    printf("\nFinal node: %d\n", head->data);

    return 0;
}
