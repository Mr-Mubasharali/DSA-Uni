#include<iostream>
using namespace std;
struct student{
    string name;
    string id;
};
struct node{
    student s;
    node *next;
    node *pre;
};
node *head=NULL;
node *tail=NULL;
node *ptr=NULL;
node *temp=NULL;
void insert_student_data(string n,string i){
    ptr=new node;
    ptr->s.name=n;
    ptr->s.id=i;
    if(head==NULL){
        ptr->next=NULL;
        ptr->pre=NULL;
        head=ptr;
        tail=ptr;
    }
    else{
        ptr->next=NULL;
        tail->next=ptr;
        tail=ptr;
    }
}
void display(){
    temp=head;
    while(temp!=NULL){
        cout<<"Your Name is : "<<temp->s.name<<"\n";
        cout<<"Your ID id :"<<temp->s.id<<"\n";
        temp=temp->next;

    }
}
int main(){
    system("CLS");
    string n;
    string d;
    cout<<"Enter your name\n";
    cin>>n;
    cout<<"Enter your student ID\n";
    cin>>d;
    insert_student_data(n,d);
    display();
}