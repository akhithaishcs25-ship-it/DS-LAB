
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void delete_begin()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is empty!\n");
    }
    else
    {
        temp = head;
        head = head->next;

        printf("Deleted element: %d\n", temp->data);
        free(temp);
    }
}

void delete_end()
{
    struct node *temp, *prev;

    if (head == NULL)
    {
        printf("List is empty!\n");
    }
    else if (head->next == NULL)
    {
        printf("Deleted element: %d\n", head->data);
        free(head);
        head = NULL;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = NULL;

        printf("Deleted element: %d\n", temp->data);
        free(temp);
    }
}

void delete_position()
{
    struct node *temp, *prev;
    int pos, i;

    if (head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1)
    {
        printf("Invalid position!\n");
        return;
    }

    if (pos == 1)
    {
        delete_begin();
        return;
    }

    temp = head;

    for (i = 1; i < pos && temp != NULL; i++)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Invalid position!\n");
    }
    else
    {
        prev->next = temp->next;

        printf("Deleted element: %d\n", temp->data);
        free(temp);
    }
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
    int choice;

    printf("Linked List Deletion\n");

    while (1)
    {
        printf("\n1. Delete at Beginning\n");
        printf("2. Delete at End\n");
        printf("3. Delete at Position\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                delete_begin();
                break;

            case 2:
                delete_end();
                break;

            case 3:
                delete_position();
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
