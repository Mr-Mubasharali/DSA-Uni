#include<iostream>
using namespace std;
struct node{
    int data;
    node *next;
    node *pre;
};
node *head=NULL;
node *tail=NULL;
node *ptr=NULL;
node *temp=NULL;
void insert_at_beg_doubly(int d){
ptr=new node;
ptr->data=d;
ptr->pre=NULL;
if(head==NULL){
    ptr->next=NULL;
    head=ptr;
    tail=ptr;
}
else {
    head->pre=ptr;
    ptr->next=head;
    head=ptr;
}
}
//Insert at end in doubly linklist
void insert_at_end_doubly(int d){
    ptr=new node;
    ptr->data=d;
    ptr->next=NULL;
    if(head==NULL){
        delete ptr;
        insert_at_beg_doubly(d);
    }
    else{
        ptr->pre=tail;
        tail->next=ptr;
        tail=ptr;
        
    }
}

void insert_at_mid_doubly(int d , int m){
    ptr=new node;
    ptr->data=d;
    if(head==NULL&& m>1){
        cout<<"Insertion not posible\n";
        delete ptr;
    }
    else if (m<=0){
        cout<<"Insetion not posible\n";
        delete ptr;
    }
    else if (m==1){
        ptr->pre=NULL;
        if(head==NULL){
        ptr->next=NULL;
        head=ptr;
        tail=ptr;
        }
        else{
            ptr->next=head;
            head->pre=ptr;
            head=ptr;
        }
    }
    else {
        temp=head;
        for(int i=1;i<m-1;i++){
            temp=temp->next;
            if(temp==NULL)
            break;    
        }
        if(temp==NULL){
        cout<<"Out of range\n";
        delete ptr;
        }
        if(temp!=NULL){
            if(temp->next==NULL){
                temp->next=ptr;
                ptr->pre=temp;
                ptr->next=NULL;
                tail=ptr;
            }
            else {
                ptr->pre=temp;
                ptr->next=temp->next;
                temp->next=ptr;
                temp->next->pre=ptr;


                
            }
        }
    
    }

    }
    void display(){
        temp=head;
        while(temp!=NULL){
            cout<<"->"<<temp->data;
            temp=temp->next;
        }
    }
    int main(){
        system("CLS");
     insert_at_beg_doubly(1);
    insert_at_end_doubly(2);
    insert_at_mid_doubly(3,3);
    display();
    }