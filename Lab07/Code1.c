
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert()
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (head == NULL)
        head = newnode;
    else
    {
        temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }
}

void delete_duplicates()
{
    struct node *temp, *duplicate;

    temp = head;

    while (temp != NULL && temp->next != NULL)
    {
        if (temp->data == temp->next->data)
        {
            duplicate = temp->next;
            temp->next = duplicate->next;
            free(duplicate);
        }
        else
        {
            temp = temp->next;
        }
    }

    printf("Duplicates deleted successfully!\n");
}

void display()
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    printf("Linked List: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int n, i, choice;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        insert();

    printf("\nOriginal ");
    display();

    delete_duplicates();

    printf("After deleting duplicates ");
    display();

    return 0;
}
