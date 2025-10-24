#include<stdio.h>
#include<stdlib.h>
struct node {
    int info;
    struct node *next;
};
struct node *head=NULL,*temp,*newnode;

void linkedlist() {
    int i,n;
    printf("Enter how many nodes u want to create:");
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        newnode=(struct node *)malloc(sizeof(struct node));
        printf("enter data:");
        scanf("%d",&newnode->info);
        newnode->next=NULL;
        if(head==NULL)
        {
            temp=head=newnode;
        }
        else
        {
            temp->next=newnode;
            temp=temp->next;
        }
    }
}


void insertatstart() {
    struct node *ptr;
    ptr=(struct node *)malloc(sizeof(struct node));
    printf("\nenter the number:");
    scanf("%d",&ptr->info);
    ptr->next=head;// Point new node to the old head
    head=ptr;// Update head to new node
}



void insertatindex()
{
    struct node *ptr;
    int pos,i=0;
    ptr=(struct node *)malloc(sizeof(struct node));
    printf("\nenter the number:");
    scanf("%d",&ptr->info);
    printf("Enter position where u want to insert:\n");
    scanf("%d",&pos);
    temp=head;
    while(i!=pos-2)
    {
        temp=temp->next;
        i++;
    }
    ptr->next=temp->next;
    temp->next=ptr;

}



void insertatend() {
    struct node *ptr;
    ptr=(struct node *)malloc(sizeof(struct node));
    printf("\nenter the number:");
    scanf("%d",&ptr->info);
    ptr->next=NULL;
    if (head == NULL) {  // Empty list case
        head = ptr;
        return;
    }
    temp=head;//to preserve head
    while(temp->next!=NULL)//to traverse to the end
    {
        temp=temp->next;
    }
    temp->next=ptr;
}



void display()
{
    temp=head;
    while(temp!=NULL)
    {
        printf("\nElements:%d",temp->info);
        temp=temp->next;
    }
}



int main() {
    printf("Created by AKM<3\n");
    int choose;
    linkedlist();
    do
    {
        printf("\n\n1. To see list");
        printf("\n2. To add element at starting of the list");
        printf("\n3. To add element at middle of the list");
        printf("\n4. To add element at end of the list");
        printf("\n5. Exit");
        printf("\n\nEnter your choice : ");
        scanf("%d",&choose);

        switch(choose)
        {
        case 1:
            display();
            break;

        case 2:
            insertatstart();
            break;

        case 3:
            insertatindex();
            break;

        case 4:
            insertatend();
            break;

        case 5:
            printf("\nFinal list is:");
            display();
            break;

        default:
            printf("Invalid input\n");
        }
    } while(choose != 5);
    printf("\nExited from loop successfully");
    return 0;
}


