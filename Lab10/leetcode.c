
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *temp, *newnode, *p;
    int n, i, t, count = 0;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
        {
            temp = head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }

    for(temp = head; temp != NULL; temp = temp->next)
    {
        for(p = temp->next; p != NULL; p = p->next)
        {
            if(temp->data > p->data)
            {
                t = temp->data;
                temp->data = p->data;
                p->data = t;
                count++;
            }
        }
    }

    printf("Sorted linked list: ");

    temp = head;

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\nNumber of swaps: %d", count);

    return 0;
}
