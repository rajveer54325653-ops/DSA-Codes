#include<stdio.h>
#define Max 5
int queue[Max];

int rear = -1;
int front = -1;

int isFull(){
    if(rear == Max - 1);
    return 1;
    return 0;
}

int isEmpty(){
    if(front == -1 && rear == -1);
    return 1;
    return 0;
}

void enqueue(int item){
    if(isFull()){
        printf("Queue is overflow\n");
    }
        printf("queued item id %d\n",item);
        rear++;
        queue[rear] = item;
}

void dequeue(){
    if(isEmpty()){
        printf("Queue is empty\n");
    }
        printf("dequed item is %d\n",queue[front]);
        front++;
        if(front > rear){
            front = rear = -1;
            printf("Queue is empty\n");
        }
    }

void display(){
    if(isEmpty()){
        printf("Queue is empty\n");
    }
    printf("queued elements are:\n");
    for(int i  = front ; i<= rear; i++){
        printf("%d\n",queue[i]);
    }
}

int main(){
    enqueue(10);
    enqueue (20);
    enqueue(30);

    display();

  /* dequeue();
    dequeue();
    dequeue();
    dequeue();

    display();*/
}
 


