#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *createnode(int x){
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=x;
    newnode->next=NULL;
    return newnode;

}

void display(struct node *p){
    while(p!=NULL){
        printf("%d->",p->data);
        p=p->next;
    }
}


int main(){

    struct node *head;
    head=createnode(100);
    head->next=createnode(200);
    head->next->next=createnode(300);
    head->next->next->next=createnode(400);
    display(head);
    printf("\n");


    
    


    //insertion operations:->

    //insertion at beginning
    // struct node *new;
    // new=createnode(500);

    // new->next=head;
    // head=new;

    // display(head);
    // printf("\n");

    // //insertion at end;
    // struct node *new1;
    // new1=createnode(1000);
    // struct node *temp;
    // temp=head;
    // while(temp->next!=NULL){
    //     temp=temp->next;
    // }
    // temp->next=new1;
    // display(head);

    // printf("\n");
    // printf("--------------------------------------------------------");
    // printf("\n");

    // insert at any position 
    // struct node *btw;
    // btw=createnode(5);
    // int position;
    // printf(" enter the position at which you want to insert the element: ");
    // scanf("%d",&position);
    // struct node *temp2;
    // struct node *temp3;
    // temp2=head;

    // for(int i=1;i<position-1;i++){
    //     temp2=temp2->next;

    // }
    // temp3=temp2->next;
    // temp2->next=btw;
    // btw->next=temp3;

    // display(head);









    //deletion time;












}

