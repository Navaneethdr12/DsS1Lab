// #include <stdio.h>
// #define MAX 20
// void main()
// {
//     int size, top = 0;

//     printf("Enter string size: ");
//     scanf("%d", &size);
//     char stack[MAX];
//     top = size-1;
//     printf("Enter the string: ");
//     scanf(" %s", &stack);
//     char stackrev[MAX];
//     int i=top;
//     while(i>=0){
//         for(int j=0;j<=top;j++){
//             stackrev[j]=stack[i];
//             i--;
//         }
//     }
    
//     printf("% s",stackrev);
// }   
#include<stdio.h>
#define Max 10
void main(){
    char stack[Max];
    int top=0,size ;
    printf("Enter size of String: ");
    scanf("%d",&size);
    char ar1[Max];
    printf("Enter string: ");
    scanf(" %s",ar1);
    //push
    int i=0;
    while(i<size)
    {
        stack[top]=ar1[i];
        top++;
        i++;
    }
    //pop
    int k=top;
    while(k>=0){
        printf(" %c",stack[k]);
        k--;

    }


}