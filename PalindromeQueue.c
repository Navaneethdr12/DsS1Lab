#include<stdio.h>
int rear=-1,front=-1;

int main()
{
    int i,size,num,numrev=0;
    printf("Enter max size: ");
    scanf("%d",&size);
    int queue[size];
    printf("Enter the number: ");
    scanf("%d",&num);
   
        front=front+1;
        i=num;
        while(i!=0){
            queue[++rear]=i%10;
            i=i/10; 
        }
        
        while(front<=rear){
            numrev=numrev*10+queue[front];
            front++;
        }
        if (numrev==num)
        {
            printf("Palindrome\n");
        }
        else{
            printf("Not Palindrome");
        }
        
    }

