#include<iostream>
#define size 10
using namespace std;
int top=-1;
struct node{
    int data;
    node *next;
};
node *head=NULL;
node *tail=NULL;
node*ptr=NULL;
node *temp;
bool isfull(){
    if(top== size-1){
      return true;
    }
    else {
        return false;
    }
}
bool isempty(){
    if(top==-1){
        return true;
    }
    else {
        return false;
    }
}
void push(int d){
     if(isfull()){
        cout<<"Satck overflow\n";
        return;
     }
     else {
    top++;
    ptr=new node;
    ptr->data=d;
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
}
void pop(){
    if(isempty()){
        cout<<"Underflow error occur\n";
        return;
    }
    else{
        temp=head;
        cout<<"POP this element"<<head->data<<"\n";
        head=head->next;
        top--;
        delete temp;

    }
}
int main(){
    system("CLS");
    int s;
    while(s!=3){
        cout<<"1.push\n2.pop\n3.Exit\n";
        cin>>s;
        switch(s){
            case 1:
            int x;
            cout<<"Enter the element for stack\n";
            cin>>x;
            push(x);
            break;
            case 2:
            pop();
            break;
            case 3:
            exit(0);
        }
    }
}
