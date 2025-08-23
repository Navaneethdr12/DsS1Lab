#include<stdio.h>
void main()
{
    int num,a=0,temp;
    printf("Enter the number: ");
    scanf("%d",&num);
    temp=num;
    while(temp!=0)
    {
        a=a*10+temp%10;
        temp=temp/10;
        
    }
    if(num==a){
        printf("Palindrome\n");
    }
    else{
        printf("Not Palindrome\n");
    }
    
}