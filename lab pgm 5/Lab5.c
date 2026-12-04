#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void create()
{
    struct node *temp = NULL, *newNode;
    int choice = 1;
    head = NULL;

    while (choice == 1) {
        newNode = (struct node *)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newNode->data);
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            temp = head;
        } else {
            temp->next = newNode;
            temp = newNode;
        }
        printf("Enter 1 to continue, 0 to stop: ");
        scanf("%d", &choice);
    }
}

void Pop()
{
    struct node *ptr;
    if (head == NULL)
    {
        printf("\nList is empty\n");
    }
    else
    {
        ptr = head;
        head = ptr->next;
        free(ptr);
        printf("\n Node deleted from the begining ...\n");
    }
}

void end_delete()
{
    struct node *ptr, *ptr1;
    if (head == NULL)
    {
        printf("\nlist is empty\n");
    }
    else if (head->next == NULL)
    {
        free(head);
        head = NULL;
        printf("\nOnly node of the list deleted ...\n");
    }
    else
    {
        ptr = head;
        while (ptr->next != NULL)
        {
            ptr1 = ptr;
            ptr = ptr->next;
        }
        ptr1->next = NULL;
        free(ptr);
        printf("\n Deleted Node from the last ...\n");
    }
}

void delete_specified()
{
    struct node *ptr, *ptr1;
    int loc, i;
    if (head == NULL)
    {
        printf("\nList is empty\n");
        return;
    }
    printf("Enter the position: ");
    scanf("%d", &loc);
    if (loc < 1)
    {
        printf("\nInvalid position\n");
        return;
    }
    ptr = head;
    if (loc == 1)
    {
        head = ptr->next;
        free(ptr);
        printf("\nDeleted %d node \n", loc);
        return;
    }
    for (i = 1; i < loc; i++)
    {
        ptr1 = ptr;
        ptr = ptr->next;
        if (ptr == NULL)
        {
            printf("\nThere are less than %d elements in the list..\n", loc);
            return;
        }
    }
    ptr1->next = ptr->next;
    free(ptr);
    printf("\nDeleted %d node \n", loc);
}

void display()
{
    struct node *temp = head;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice;

    do {
        printf("\n--- Singly Linked List Menu ---\n");
        printf("1. Create a linked list\n");
        printf("2. Delete the first element\n");
        printf("3. Delete the specified element\n");
        printf("4. Delete the last element\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            create();
            break;
        case 2:
            Pop();
            break;
        case 3:
            delete_specified();
            break;
        case 4:
            end_delete();
            break;
        case 5:
            display();
            break;
        case 6:
            printf("Exiting program...\n");
            break;
        default:
            printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}
