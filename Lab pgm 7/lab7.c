#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head, *tail;

void createDLL()
{
    struct node *newnode;
    head = tail = NULL;
    int choice = 1;
    while (choice)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter the data: ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;
        newnode->prev = NULL;
        if (head == NULL)
            head = tail = newnode;
        else
        {
            tail->next = newnode;
            newnode->prev = tail;
            tail = newnode;
        }
        printf("enter 1 to continue: ");
        scanf("%d", &choice);
    }
}

void insertBeg(int x)
{
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->prev = NULL;
    if (head == NULL)
    {
        head = tail = newnode;
        newnode->next = NULL;
    }
    else
    {
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }
}

void insertEnd(int x)
{
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = NULL;
    if (head == NULL)
    {
        head = tail = newnode;
        newnode->prev = NULL;
    }
    else
    {
        newnode->prev = tail;
        tail->next = newnode;
        tail = newnode;
    }
}

void insertPos(int x)
{
    struct node *newnode, *temp;
    int pos;
    printf("Enter the position: ");
    scanf("%d", &pos);
    if (pos == 1)
    {
        insertBeg(x);
    }
    else
    {
        if (head == NULL)
        {
            printf("List is empty, only position 1 is possible\n");
            return;
        }
        newnode = (struct node *)malloc(sizeof(struct node));
        newnode->data = x;
        newnode->next = NULL;
        newnode->prev = NULL;
        temp = head;
        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
            if (temp == NULL)
            {
                printf("There are less than %d nodes\n", pos);
                free(newnode);
                return;
            }
        }
        newnode->prev = temp;
        newnode->next = temp->next;
        temp->next = newnode;
        if (newnode->next != NULL)      /* inserted in the middle */
            newnode->next->prev = newnode;
        else                            /* inserted after the last node */
            tail = newnode;
    }
}

void delBeg()
{
    struct node *temp;
    temp = head;
    if (head == NULL)
    {
        printf(" No node in the list\n");
    }
    else if (head == tail)
    {
        head = tail = NULL;
        free(temp);
    }
    else
    {
        head = head->next;
        head->prev = NULL;
        free(temp);
    }
}

void delEnd()
{
    struct node *temp;
    temp = tail;
    if (head == NULL)
    {
        printf(" No node in the list\n");
    }
    else if (head == tail)
    {
        head = tail = NULL;
        free(temp);
    }
    else
    {
        tail = tail->prev;
        tail->next = NULL;
        free(temp);
    }
}

void delPos()
{
    struct node *temp;
    temp = head;
    int pos;
    printf("Enter the position: ");
    scanf("%d", &pos);
    if (head == NULL)
    {
        printf(" No node in the list\n");
    }
    else if (pos == 1)
    {
        delBeg();
    }
    else
    {
        for (int i = 1; i < pos; i++)
        {
            temp = temp->next;
            if (temp == NULL)
            {
                printf("There are less than %d nodes\n", pos);
                return;
            }
        }
        if (temp == tail)
            delEnd();
        else
        {
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
            free(temp);
        }
    }
}

void search()
{
    struct node *ptr;
    int item, i = 0, found = 0;
    ptr = head;
    if (ptr == NULL)
    {
        printf("\n Empty List\n");
    }
    else
    {
        printf("\nEnter item to search: ");
        scanf("%d", &item);
        while (ptr != NULL)
        {
            if (ptr->data == item)
            {
                printf("item found at %d\n", i + 1);
                found++;
            }
            i++;
            ptr = ptr->next;
        }
        if (found == 0)
            printf("Item not found\n");
        else
            printf("Item occurs %d time(s)\n", found);
    }
}

void display()
{
    struct node *temp;
    if (head == NULL)
    {
        printf("list is empty\n");
    }
    else
    {
        temp = head;
        while (temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

void reverse()
{
    struct node *temp;
    if (tail == NULL)
    {
        printf("list is empty\n");
    }
    else
    {
        temp = tail;
        while (temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->prev;
        }
        printf("\n");
    }
}

int main()
{
    int choice, x;
    head = tail = NULL;

    while (1)
    {
        printf("\n-- DOUBLY LINKED LIST --\n");
        printf(" 1. Create\n");
        printf(" 2. Insert at beginning\n");
        printf(" 3. Insert at end\n");
        printf(" 4. Insert at position\n");
        printf(" 5. Delete at beginning\n");
        printf(" 6. Delete at end\n");
        printf(" 7. Delete at position\n");
        printf(" 8. Search\n");
        printf(" 9. Display forward\n");
        printf("10. Display backward\n");
        printf("11. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            createDLL();
            break;
        case 2:
            printf("Enter the data: ");
            scanf("%d", &x);
            insertBeg(x);
            break;
        case 3:
            printf("Enter the data: ");
            scanf("%d", &x);
            insertEnd(x);
            break;
        case 4:
            printf("Enter the data: ");
            scanf("%d", &x);
            insertPos(x);
            break;
        case 5:
            delBeg();
            break;
        case 6:
            delEnd();
            break;
        case 7:
            delPos();
            break;
        case 8:
            search();
            break;
        case 9:
            display();
            break;
        case 10:
            reverse();
            break;
        case 11:
            exit(0);
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}
