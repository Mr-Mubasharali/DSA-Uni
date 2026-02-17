#include<iostream>
using namespace std;
struct node{
    int data;
    node *next;
};
node *head=NULL;
node *tail=NULL;
node *ptr=NULL;
node *temp=NULL;
void insert_at_begning(int d){
   ptr=new node;
   ptr->data=d;
   if(head==NULL){
    ptr->next=ptr;
    head=ptr;
    tail=ptr;
   }
   else {
    ptr->next=head;
    head->next=ptr;
    head=ptr;
   }
}
void insert_at_end(int d){
    ptr=new node;
    ptr->data=d;
    if(head==NULL){
        ptr->next=ptr;
        head=ptr;
        tail=ptr;
    }
    else {
        ptr->next=head;
        tail->next=ptr;
        tail=ptr;

    }
}
void insert_at_any_location(int d, int loc){
    ptr=new node;
    ptr->data=d;
    if(head==NULL && loc>1){
        cout<<"Insertion not possible\n";
        delete ptr;
    }
    else if (loc<=0){
        cout<<"Insertion not possible\n";
        delete ptr;
    }
    else if(head->next==head && loc==2){
        
    }
}