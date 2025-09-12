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
    if(head==NULL)
    {
        head=newnode;
    }
    else{
        temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
            
        }
        temp->next=newnode;
        newnode->next=NULL;


    }
}

void delete()
{
    struct node *current;
   
   
    if(head==NULL)
    {
        printf("list empty");
    }
    else{
        temp=head;
        while(temp->next!=NULL)
        {
            current=temp;
            temp=temp->next;
        }
        current->next=NULL;
        free(temp);
        
    }

}

void display(){
    if(head==NULL)
    printf("List is empty\n");
    else{
    temp=head;
    while(temp!=NULL){
    printf("%d  ",temp->data);
    temp=temp->next;
    }
    printf("\n");
    }
}

int main()
{
    int c, ch, x, cdel, end=1;
    while (end)
    {

        printf("1.Enqueue\n");
        printf("2.Dequeue\n");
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
            printf("Elements in Queue are: \n");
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
