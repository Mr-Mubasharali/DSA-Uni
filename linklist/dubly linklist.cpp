#include<iostream>
using namespace std;
struct node{
    int data;
    node *next;
    node *pre;
};
node *head=NULL;
node *tail=NULL;
node *pre=NULL;
node *ptr=NULL;
node *temp=NULL;
node *del=NULL;
void insert_at_beg(int d){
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

void insert_at_end(int d){
    ptr=new node;
    ptr->data=d;
    ptr->next=NULL;
    if(head==NULL){
        ptr->pre=NULL;
        head=ptr;
        tail=ptr;
    
    }
    else{
        tail->next=ptr;
        ptr->pre=tail;
        tail=ptr;

    }
}
void insert_at_any_location(int d , int loc){
    ptr=new node;
    ptr->data=d;
    if(head==NULL&& loc>1){
        cout<<"Insertion not posible\n";
        delete ptr;
    }
    else if (loc<=0){
        cout<<"Insetion not posible\n";
        delete ptr;
    }
    else if (loc==1){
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
        for(int i=1;i<loc-1;i++){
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

void deletion_at_beg(){
    if(head==NULL){
        cout<<"Deletion not possible\n";
    }
    else{
        del=head;
        head=head->next;
        head->pre=NULL;
        delete del;
    }
}
void deleting_at_end(){
    if(head==NULL){
        cout<<"Deletion not possible\n";
    }
    else if(head==tail){
        del=head;
        head=NULL;
        tail=NULL;
        delete del;
    }
    else{
        del=tail;
        tail=tail->pre;
        tail->next=NULL;
        delete del;
    }
}

void display (){
ptr=head;
while(ptr!=NULL){
    cout<<ptr->data<<" \n";
    ptr=ptr->next;
}
}
void deletion_at_any_location(int loc){
    if(head==NULL&& loc>1){
        cout<<"Deletion not possible\n";
 }
    else if (loc<=0){
       cout<<"Deletion not possible\n";
    }
    else if (loc==1){
        if(head==NULL){
            cout<<"Deletion not possible\n";
        }
        else if(head==tail){
            del=head;
            head=NULL;
            tail=NULL;
            delete del;
        }
        else {
            del=head;
            head=head->next;
            head->pre=NULL;
            delete del;
        }
    }
    else {
        temp=head;
        for(int i=1;i<loc;i++){
           temp=temp->next;
           if(temp==NULL)
           break;
        }
        if(temp==NULL){
            cout<<"Out of range deletion not possible\n";
        }
        if(temp!=NULL){
            if(temp->next==NULL){
                del=temp;
                temp->pre->next=NULL;
                tail=temp->pre;
                delete del;
            }
          else{
           del=temp;
                temp->pre->next=temp->next;
                temp->next->pre=temp->pre;
                 delete del;
          }  
        }
    }
}
void insert_with_respect_data(int d,int cd){
        ptr=new node;
  ptr->data=d;
  if(head==NULL){
    cout<<"Insertion not possible\n";
    delete ptr;
  }
  else{
    temp=head;
    while(temp!=NULL && temp->data!=cd){
        temp=temp->next; 
    }
    if(temp==NULL){
        cout<<"Required data not present in linklist\n";
        delete ptr;
    }
    else {
        if(temp->next==NULL){
            tail->next=ptr;
            ptr->pre=tail;
            tail=ptr;
            tail->next=NULL;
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
void deletion_with_respect_data(int d){
    if(head==NULL){
        cout<<"Deletion not possible\n";
        return;
    }
    else if (head==tail){
        del=head;
        head=NULL;
        tail=NULL;
        delete del;
    }
    else if (head->data==d){
        del=head;
        head=head->next;
        head->pre=NULL;
    }
    else{
        temp=head;
        while(temp!=NULL){
            if(temp->data==d){
                if(temp->next==NULL){
                    del=tail;
                    tail=tail->pre;
                    tail->next=NULL;
                    temp=temp->next;
                    delete del;
                }
                else {
                    del=temp;
                    temp->next->pre=temp->pre;
                    temp->pre->next=temp->next;
                    temp=temp->next;
                    delete temp;
                }
            }
            else{
                temp=temp->next;
            }
        }
        
    }
    }
void display_wiht_previous(){
    temp=tail;
    while(temp!=NULL){
        cout<<temp->data<<"\n";
        temp=temp->pre;
    }
}
int main(){
    system("CLS");
insert_at_any_location(1,1);
display();
insert_at_any_location(2,2);
display();

}