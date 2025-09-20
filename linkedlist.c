#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Node{
  int studentid;
  struct Node* next;
};
struct Node* createNode(int id){
struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
newNode->studentid=id;
newNode->next=NULL;
return newNode;
}
void insertatend(struct Node** head, int id){
  struct Node* newNode=createNode(id);
  if(*head==NULL){
    *head=newNode;
    return;
  }
  struct Node* temp=*head;
  while(temp->next!=NULL){
    temp=temp->next;
  }
  temp->next=newNode;
}
void display( struct Node* head){
  struct Node* temp=head;
  printf("outpass student list");
  while(temp->next!=NULL){
    printf("student id: %d\n",temp->studentid);
    temp=temp->next;
  }
}

int main(){
  struct Node* head=NULL;
  int choice,id;
  while(1){
    printf("\n1.insert student\n2.Display students\n3.exict\n enter choice:");
    scanf("%d",&choice);
    switch (choice){
      case 1:
        printf("enter student id:");
        scanf("%d",&id);
        insertatend(&head,id);
        break;
      case 2:
      display(head);
      break;
      case 3:
      exit(0);
      default:
      printf("invalid choice!\n");
    }
  }
  return 0;
}















      printf("invalid choice!\n");

