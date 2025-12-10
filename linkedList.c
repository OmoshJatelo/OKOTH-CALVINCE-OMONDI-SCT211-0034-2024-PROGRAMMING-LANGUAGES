#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
   struct Node* next;
};

//insert a Node At the begining of the list
struct Node* insertAtBegining( struct Node* head, int data){
    struct Node* newNode= malloc(sizeof(struct Node));
    newNode->data=data;
    newNode->next=head;
    return newNode;

}

// insert a node at the end of the list
struct Node* insertAtTheEnd(struct Node* head, int data){
    struct Node* newNode= malloc(sizeof(struct Node));
    newNode->data=data;
    newNode->next=NULL;
    if(head==NULL){
      head=newNode;
      return head;
    }

    struct Node* temp=head;
    while(temp->next!= NULL){
        temp=temp->next;
    }
    temp->next=newNode;
    return head;

}
// search for a value in the list and display its position in the list
void searchForAvalue(struct Node* head, int targetValue){
    if(head == NULL){
        printf("There is nothing in the list\n");
        return;
    }
    struct Node* temp = head;
    int position =1;
    while(temp!=NULL && temp->data!= targetValue){
        position++;
        temp=temp->next;
    }
    if(temp!=NULL){
        printf("%d is at position %d \n",targetValue, position);
    
    }
    else{
        printf("\n %d not found in list \n",targetValue);
        
    }
    


}
void displayListElements(struct Node* head){
    if(head==NULL){
        printf("\n There is nothing in list");
        return;
    }
    struct Node* temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("None\n");

}
struct Node* deleteElement(struct Node* head, int targetValue){
    if(head==NULL){
        printf("There is nothing in the list\n");
        return NULL;
    }
    //if head itself is to be deleted
    if(head->data==targetValue){
        struct Node* newHead=head->next;
        printf("%d deleted successfully",head->data);
        free(head);
        return newHead;
    }
    struct Node* temp=head;
    struct Node* prev=NULL;
    while(temp!=NULL && temp->data!=targetValue){
        prev=temp;
        temp=temp->next;
    }
    if(temp==NULL){
        printf("%d not found in list", targetValue);
        return head;
    }
    else{
        prev->next=temp->next;
        return head;
    }
}

int main(){
    struct Node* head= NULL;
    head=insertAtBegining(head,78);
    head=insertAtTheEnd(head, 23);
    head=insertAtBegining(head,34);
    displayListElements(head);
    searchForAvalue(head,23);
    head=deleteElement(head,23);
    displayListElements(head);
    return 0;
}