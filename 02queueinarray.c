#include<stdio.h>
#include<conio.h>
#define MAXSIZE 10
int queue[MAXSIZE], rear = -1, front = 0;
void insert();
void delete();
void display();
void main(){
    int choice;
    do{
        printf("\n-----------QUEUE---------");
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit");
        printf("--------------------------");
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice){
            case 1:insert();break;
            case 2:delete();break;
            case 3:display();break;
            default:printf("invalid choice");
        }
     }
      while(choice !=4);
    }
       void insert(){
        int n;
        if(rear==MAXSIZE-1)
        printf("Queue is overflow");
        else{
            printf("enter an Element:");
            scanf("%d",&n);
            rear++;
            queue[rear]=n;
        }
       }
       void delete(){
        int n;
        if(front>rear)
         printf("Queue is Empty");
         else{
            n = queue[front];
            printf("Deleted Element is %d",n);
            front++;
         }
       }
       void display(){
        int i;
        if(front>rear)
        printf("Queue is Empty");
        else{
            printf("queue elements:");
            for(i=rear;i>= front; i--){
                printf("%d",queue[i]);
            }
        }
       }



    
