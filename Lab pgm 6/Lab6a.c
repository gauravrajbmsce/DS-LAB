#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;
struct node *head2 = NULL;

struct node *create()
{
    struct node *h = NULL, *temp = NULL, *newNode;
    int choice = 1;

    while (choice == 1) {
        newNode = (struct node *)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newNode->data);
        newNode->next = NULL;

        if (h == NULL) {
            h = newNode;
            temp = h;
        } else {
            temp->next = newNode;
            temp = newNode;
        }
        printf("Enter 1 to continue, 0 to stop: ");
        scanf("%d", &choice);
    }
    return h;
}

void display(struct node *h)
{
    struct node *temp = h;
    if (h == NULL) {
        printf("List is empty!\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void sort()
{
    struct node *i, *j;
    int temp;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    for (i = head; i->next != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            if (i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
    printf("List sorted\n");
}

void reverse()
{
    struct node *prev, *curr, *nextn;
    prev = NULL;
    curr = nextn = head;
    while (nextn != NULL)
    {
        nextn = nextn->next;
        curr->next = prev;
        prev = curr;
        curr = nextn;
    }
    head = prev;
    printf("List reversed\n");
}

void concat(struct node *head1, struct node *head2)
{
    struct node *temp1, *temp2;
    temp1 = head1;
    temp2 = head2;

    if (head1 == NULL) {
        printf("First list is empty!\n");
        return;
    }
    while (temp1->next != NULL)
    {
        temp1 = temp1->next;
    }
    temp1->next = temp2;

    printf("\n the concatenated list is \n");
    temp1 = head1;
    while (temp1 != NULL)
    {
        printf("%d -> ", temp1->data);
        temp1 = temp1->next;
    }
    printf("NULL\n");
}

void search()
{
    struct node *ptr;
    int item, i = 0, found = 0;
    ptr = head;
    if (ptr == NULL)
    {
        printf(" \n Empty list\n");
    }
    else
    {
        printf(" \n enter the element you want to search \n");
        scanf("%d", &item);
        while (ptr != NULL)
        {
            if (ptr->data == item)
            {
                printf(" item found at location %d\n", i + 1);
                found = 1;
            }
            i++;
            ptr = ptr->next;
        }
        if (found == 0)
            printf("\n item not found\n");
    }
}

void Count_nodes()
{
    struct node *temp = head;
    int count = 0;

    while (temp != NULL)
    {
        temp = temp->next;
        count++;
    }

    printf("\n Total no. of nodes is %d\n", count);
}

int main()
{
    int choice;

    do {
        printf("\n--- Singly Linked List Menu ---\n");
        printf("1. Create first list\n");
        printf("2. Create second list\n");
        printf("3. Display lists\n");
        printf("4. Sort the list\n");
        printf("5. Reverse the list\n");
        printf("6. Concatenate first and second list\n");
        printf("7. Search for an element\n");
        printf("8. Count number of nodes\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter the first list\n");
            head = create();
            break;
        case 2:
            printf("Enter the second list\n");
            head2 = create();
            break;
        case 3:
            printf("First list : ");
            display(head);
            printf("Second list: ");
            display(head2);
            break;
        case 4:
            sort();
            break;
        case 5:
            reverse();
            break;
        case 6:
            concat(head, head2);
            if (head != NULL)
                head2 = NULL;
            break;
        case 7:
            search();
            break;
        case 8:
            Count_nodes();
            break;
        case 9:
            printf("Exiting program...\n");
            break;
        default:
            printf("Invalid choice!\n");
        }
    } while (choice != 9);
    return 0;
}
