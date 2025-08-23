#include<stdio.h>
#define max 10
int queue[max],rear=-1,front=-1;
int i,size,num,numrev=0,end=1;


void insert(){
    printf("Enter the number: ");
    scanf("%d",&num);
    if(rear>=max-1){
    printf("Queue full");}
else{
       
        // if(rear==-1 && front==-1){
        //  front=front+1;}
        i=num;
        while(i!=0){
            queue[++rear]=i%10;
            i=i/10; 
            }   
         
        }   
}
void display(){
if(front==rear){
    printf("Queue is empty");}
else{
    printf("Elements in queue are: ");
    for(int i=front+1;i<=rear;i++)
    printf("%d",queue[i]);

    }
    printf("\n");
}
void clear(){
    // if(front==rear){
    //     printf("Queue is empty");
    // }
    // else{
    //   printf("Element removed is : %d\n",queue[++front]);
    //     }
    front=-1;
    rear=-1;
    printf("Queue cleared!");

}

void check(){
    if(front==rear)
        printf("Empty");
    else{
    int temp=front;
    while(temp<rear){
            numrev=numrev*10+queue[++temp];
        
        }
        if (numrev==num)
        {
            printf("Palindrome\n");
        }
        else{
            printf("Not Palindrome\n");
        }
    }
    numrev=0;
}

int main()
{    
    int ch;
    while(end){
        printf("\nEnter operation to perform: \n");
        printf("1.Insert\n");      
        printf("2.Clear\n");
        printf("3.Display\n");
        printf("4.Check\n");
        printf("5.Exit\n");      
        scanf("%d",&ch);

        switch(ch){
            case 1:
            insert();
            break;
            
            case 2:
            clear();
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

