#include<stdio.h>
#define raj 5

int top = -1;
int stack[raj];

int isFull(){
    if(top == raj - 1)  // yha 0 se shuru hoga hai  to raj - hoga
    return 1;
    return 0;
}

int isEmpty(){
    if (top == -1)    //yha 0 se shuru hi hoga to -1 hi hoga
    return 1;
    return 0;
}

void push(int item){
    if(isFull()){         // yha pehle ek variable bnayenge fir check krenge                        
        printf("stack is overflow\n");    //ki stack full hai ya nhi
    }                             // agr full h to overflow print krenge
    else{              // agr full nhi h to item push krenge
        top++;        //top ko increment krenge fir item ko stack me dalenge
        stack[top]= item;
        printf("item pushed is %d\n", item);
    }
}

void pop(){
    if(isEmpty()){
        printf("stack is Empty\n");
    }
    else{
        top--;     //top ko decrement krenge fir item ko pop krenge
        printf("item popped is %d\n", stack[top+1]);
    }              //top+1 isliye kiya kyuki top ko decrement krne ke baad top ki value pop ho chuki h
}

void display(){
    printf("stack elements are:\n");
    for(int i = top; i>= 0; i--){ //top se start krenge fir 0 tak print krenge
        printf("%d\n",stack[i]);   //
    }
}

int main(){
    push(10);
    push(20);
    push(30);
    pop();
    pop();
    push(40);
    display();
}



