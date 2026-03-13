#include <stdio.h>
#include<conio.h>
void add(void);
void sub(void);
void main(){
    add();
    sub();
    getch();
}
void add(void){
    int a, b;
    printf("\n Enter any two numbers:");
    scanf("%d %d",&a, &b);
    printf("\n sum;%d",(a+b));
    
    
}
void sub(void){
    int a,b, z=0;
    printf("\n Enter any two numbers:");
    scanf("%d %d",&a, &b);
    z=a-b;
    printf("\n DIFF:%d",z);

    }