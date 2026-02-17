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
node *del=NULL;
node *temp1=NULL;
node *point=NULL;
//Insertion for node
void insert_at_beg(int d){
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
void insert_at_end(int d){
    ptr=new node;
    ptr->data=d;
    if(head==NULL){
        ptr->next=NULL;
        head=ptr;
        tail=ptr;
    }
    else
    {
        tail->next=ptr;
        tail=ptr;
        ptr->next=NULL;
    }
}
void display(){
    ptr=head;
    while(ptr!=NULL){
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
}
void inser_at_any_location(int d,int location)
{
   ptr=new node;
   ptr->data=d;
   if(head==NULL && location>1){
    cout<<"invalid location so node cannot be created."<<endl;
    delete ptr;
   }
   else if (location<1 || location==0){
    cout<<"Invalid location so node cannot be created.";
    delete ptr;
   } 
   else if (location==1)
   {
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
   else
   {
    temp=head;
    for(int i=1;i<location-1;i++){
        temp=temp->next;
        if(temp==NULL)
        break;
    }
    if(temp==NULL){
        cout<<"Out of range node can not created."<<endl;
        delete ptr;
    }
     if(temp!=NULL){
        if(temp->next!=NULL){
        ptr->next=temp->next;
        temp->next=ptr;
    }
    else{
        temp->next=ptr;
        ptr->next=NULL;
        tail=ptr;
    }
   }
}}
void deletion_at_beg(){
    if(head==NULL){
        cout<<"Not posible"<<endl;

    }
    else{
         del=head;
         head=head->next;
         delete del;
    }
}
void deletion_at_end(){
    temp=head;
    if(head==NULL){
        cout<<"Not posible\n"<<endl;
    }
    else if(head->next==NULL){
      del=head;
      head=NULL;
      tail=NULL;
      delete del;
    }
    else{
        while(temp->next->next!=NULL){
            temp=temp->next;
        }
       temp->next=NULL;
       delete tail;
       tail=temp;
       

    }
}
void deletion_at_any_locaion(int loc){
    if(head==NULL || loc<=0){
        cout<<"Deletion not posible\n";
    }
    else if (loc==1){
        deletion_at_beg();
    }
    else{
        temp=head;
        for(int i=1;i<loc-1;i++){
            temp=temp->next;
            if(temp==NULL)
            break;
        }
        if(temp==NULL){
            cout<<"Deletion not posible\n";
        }
        else if (temp->next->next==NULL){
            deletion_at_end();
        }
        else{
            temp->next=temp->next->next;
            del=temp->next;
            delete del;
        }
    }
}
void insert_with_respect_data(int d){
    ptr=new node;
    ptr->data=d;
    if(head==NULL){
        head=ptr;
        tail=ptr;
        tail->next=NULL;}
    else if (head==tail){
          if(d<head->data){
            ptr->next=head;
            head=ptr;

          }
          else{
            tail->next=ptr;
            tail=ptr;
            tail->next=NULL;

          }
    }
    else {
        temp=head;
        temp1=temp->next;
    
        while (temp!=NULL)
        {
           if(d>=temp->data && d <= temp1->data){
            temp->next=ptr;
            ptr->next=point;
         temp1=temp1->next;
         temp=temp->next;
        if(temp->next==NULL){
            if(d>temp->data){
                temp->next=ptr;
                tail=ptr;
                tail->next=NULL;
            }
        }
            
           }
           else {
            temp=temp->next;
            temp1=temp1->next;
           }
        }
        
    }
    }
void insert_with_campare_data(int d,int c){
    ptr=new node;
    ptr->data=d;
    if(head==NULL){
        cout<<"There is no any node in the linklist so the insertion at begning\n";
        head=ptr;
        tail=ptr;
        ptr->next=NULL;
    }
    else if (head==tail){
        if(head->data==c){
            tail->next=ptr;
            ptr->next=NULL;
            tail=ptr;
        }
        else{
            cout<<"Required data element not found\n";
            delete ptr;
            
        }
    }
    else{
        temp=head;
        while(temp!=NULL && temp->data!=c){
           temp=temp->next;
        }
        if(temp==NULL){
            cout<<"Required data element not found\n";
            delete ptr;
            return;
        }
            if(temp==tail){
                temp->next=ptr;
                ptr->next=NULL;
                tail=ptr;
            }
            else{
                ptr->next=temp->next;
                temp->next=ptr;
            }
        }
        
        
    }

void deleting_with_respect_data(int d){
    if(head==NULL){
        cout<<"Not posible\n";
    }
    else if (head==tail){
        if(head->data==d){
            del=head;
            head=NULL;
            tail=NULL;
            delete del;
        }
        else{
            cout<<"Required node not present\n";
        }
    }
    else {
        int count=0;
        bool deleted=false;
        temp=head;
        temp1=head;
        if(head->data==d){
            del=head;
            head=head->next;
            delete del;
        }
        else{  
        while(temp!=NULL){
               count++;
        if(temp->data==d){
            del=temp; 
            temp1->next=temp->next;
            temp=temp->next;
            delete del;
            if(temp==NULL){
                tail=temp1;
                tail->next=NULL;
            }
            cout<<"Delete the node no  "<<count<<endl;
            deleted=true;
      
        } else {
        
            temp1=temp;
            temp=temp->next;
        }
        }
            }
            if(deleted !=true){
                cout<<"Required node not found\n";
            }
           
           
        }
        
    }

int main(){
    system("CLS");
insert_at_beg(1);
insert_at_end(2);
insert_at_end(3);
inser_at_any_location(4,4);
inser_at_any_location(0,1);
display();
return 0;
}