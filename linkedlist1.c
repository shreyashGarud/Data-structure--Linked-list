#include <stdio.h>

struct node {
    int data;
    struct node *next;
} *head;

void main()
{
    int a[3], i, n = 3;
    struct node *newnode, *temp;

    printf("Enter any 3 numbers: ");

    for(i = 0; i < 3; i++)
        scanf("%d", &a[i]);

    head = NULL;

    for(i = 0; i < n; i++)
    {
        newnode = malloc(sizeof(struct node));
        newnode->data = a[i];
        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }

    temp = head;

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
   

 getch();
}