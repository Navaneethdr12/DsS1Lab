#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};
struct node *head=NULL,*temp;

void insert(int num){
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=num;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;}
    else{
    newnode->next=head;
    head=newnode;
    }

}

void delete()
{
    struct node *newnode;
   
    if(head==NULL)
    {
        printf("Stack Empty\n");
    }
    else
    {
        temp=head;
        printf("Deleted: ");
        printf("%d \n",temp->data);
        head=head->next;
        free(temp);
    }

}

void display(){
    if(head==NULL)
    printf("List is empty\n");
    else{
    temp=head;
    while(temp!=NULL){
    printf("%d \n",temp->data);
    temp=temp->next;
    }
    }
}

int main()
{
    int c, ch, x, cdel, end=1;
    while (end)
    {

        printf("1.Push\n");
        printf("2.Pop\n");
        printf("3.Display\n");
        printf("4.Exit\n");
        printf("\nEnter your choice\n");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
            printf("Enter the elemnt to be inserted\n");
            scanf("%d", &x);
            insert(x);
            break;
            case 2:
            delete();
            break;

            case 3:
            printf("Elements in Stack are: \n");
            display();
            break;

            case 4:
            printf("Exiting...\n");
            end=0;
            break;

            default:
            printf("Invalid input\n");
            break;
        }
    }
}