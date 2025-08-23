#include<stdio.h>
#include<stdlib.h>
void main(){
    int size;
    printf("Enter size : ");
    scanf("%d",&size);
    printf("Enter Number: ");
    char string[10];
    for(int i=0;i<size;i++){
        scanf(" %c",&string[i]);
    }
    int k=size-1,j=0;
    char rev[10];
    while(k>=0){
        while(j<size){
            rev[j]=string[k];
            k--;
            j++;
        }
}

    int og=atoi(string);
    int new=atoi(rev);

    if(og==new){
        printf("Palindrome\n");}
    else{
        printf("Not Palindrome\n");
    }


}