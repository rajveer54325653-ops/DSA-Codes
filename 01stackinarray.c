                                Stack Implementation
#include <stdio.h>
#include <conio.h>
#define MAXSIZE 10
int stack[MAXSIZE],top = -1;
void push();
void pop();
void display();
int main()
{
    int choice;
    
    do
    {
        printf("\n------------Stack Menu----------------");
        printf("\n 1.Push \n 2.Pop \n 3.Display \n 4.Exit");
        printf("\n--------------------------------------");
        printf("\nEnter your choice");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:push();break;
            case 2:pop();break;
            case 3:display();break;
            case 4:break;
            default:printf("\nInvalid choice");
        }
    }while(choice!=4);
    return 0;
    
}
void push()
{
     int n;
     if(top==MAXSIZE-1)
     printf("\nStack is overflow");
     else
     {
        printf("\nEnter an element");
        scanf("%d",&n); 
        top++;
        stack[top]=n;
      }
}
void pop()
{
    int n;
    if(top==-1)
     printf("\nStack is empty");
     else
     {
        n=stack[top];
        top--;
        printf("\nElements of stack");
     }
}
void display()
{
    int i;
    if(top==-1)
     printf("\nStack is empty");
    else
    {
        printf("\nElements of stack");
        for(i=top;i>=0;i--)
         printf("\n%d",stack[i]);
    }
}

