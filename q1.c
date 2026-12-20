void Insertfrombeginning(int value){
    struct node *newNode;
    newNode = (struct node*)malloc(sizeof(struct node));
    newNode -> data = value;
    newNode -> next = head;
    head = newNode;
}