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
    while(p->next!=p){
        printf("%d->",p->data);
        p=p->next;
    }
}
int main(){

    struct node *head;
    head=createnode(100);
    head->next=createnode(200);
    head->next->next=createnode(300);
    head->next->next->next=head;
    //bangayi circular LL;
    





}
