#include<stdio.h>
#define max 10
int queue[max],rear=-1,front=-1;
int i,size,num,numrev=0,end=1;


void insert(){
    printf("Enter the number: ");
    scanf("%d",&num);
    if(rear>=max-1){
    printf("Queue full\n");}
    else{
       
        if(rear==-1 && front==-1){
         front=front+1;
         i=num;
        while(i!=0){
            queue[++rear]=i%10;
            i=i/10; 
            }
         }
         else{
            i=num;
            while(i!=0){
            queue[++rear]=i%10;
            i=i/10; }
            }
        }
}
void display(){
if(rear==-1&&front==-1){
    printf("Queue is empty\n");}
else{
    for(int i=front;i<=rear;i++)
    printf("%d",queue[i]);

    }
    printf("\n");
}
void delete(){
    if(rear==-1&&front==-1){
        printf("Queue is empty\n");
    }
    else{
      printf("Element removed is : %d\n",queue[front]);
      front+=1;

    }

}

void check(){
    while(front<=rear){
            numrev=numrev*10+queue[front];
            front++;
        }
        if (numrev==num)
        {
            printf("Palindrome\n");
        }
        else{
            printf("Not Palindrome\n");
        }
}

int main()
{    
    int ch;
    while(end){
        printf("What ? \n");
        printf("1.Insert\n");      
        printf("2.Delete\n");
        printf("3.Display\n");
        printf("4.Check\n");
        printf("5.Exit\n");      
        scanf("%d",&ch);

        switch(ch){
            case 1:
            insert();
            break;
            
            case 2:
            delete();
            break;

            case 3:
            display();
            break;

            case 4:
            check();
            break;

            case 5:
            end=0;
            break;
            
            default:
            printf("Wrong choice!\n");
            break;

        }
           
    }
        
}

