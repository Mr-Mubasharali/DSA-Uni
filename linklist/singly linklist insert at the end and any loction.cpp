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

void insert_at_beg(int d){
ptr=new node;
ptr->data=d;
if(head==NULL){
    ptr->next=NULL;
    head=ptr;
    tail=ptr;
}
else {
    ptr->next=head;
    head=ptr;
}
}
//Insert at end in singly linklist
void insert_at_end(int d){
    ptr=new node;
    ptr->data=d;
    ptr->next=NULL;
    if(head==NULL){
        delete ptr;
        insert_at_beg(d);
    }
    else{
        tail->next=ptr;
        tail=ptr;
        
    }
}
//Insert at mid and any other location in singly linklist
void insert_at_mid(int d,int m){
    ptr=new node;
    ptr->data=d;
    if(head==NULL&& m>1){
        cout<<"Insertion not possible\n";
        delete ptr;
        return;
    }
    else if (m<=0){
        cout<<"Insertion not possible\n";
        delete ptr;
    }
    else if (m==1){
        if(head==NULL){
            ptr->next=NULL;
            head=ptr;
            tail=ptr;
        }
        else{
            ptr->next=head;
            head=ptr;
        }
    }
    else{
        temp=head;
        for(int i=1;i<m-1;i++){
        temp=temp->next;
        if(temp==NULL)
        break;
        }
        if(temp==NULL){
            cout<<"out of range\n";
        }
        if(temp!=NULL){
            if(temp->next==NULL){
                tail->next=ptr;
                tail=ptr;
                tail->next=NULL;
            }
            else{
                ptr->next=temp->next->next;
                temp->next=ptr;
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
    insert_at_beg(1);
    insert_at_end(2);
    insert_at_end(3);
    insert_at_end(4);
    insert_at_mid(3,3);
    display();
}