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
void insert_at_begning(int d){
    ptr=new node;
    ptr->data=d;
    if(head==NULL){
        
        head=ptr;
        tail=ptr;
        ptr->pre=ptr;
       ptr->next=ptr;
    }
    else {
        ptr->next=head;
        ptr->pre=tail;
        head->pre=ptr;
        tail->next=ptr;
        head=ptr;
    }
}
void insert_at_end(int d){
    ptr=new node;
    ptr->data=d;
    if(head==NULL){
       ptr->pre=ptr;
       ptr->next=ptr;
       head=ptr;
       tail=ptr; 
    }
    else{
        tail->next=ptr;
        ptr->pre=tail;
        ptr->next=head;
        head->pre=ptr;
        tail=ptr;
    }
}
void insert_at_any_location(int d,int loc){
    ptr=new node;
    ptr->data=d;
    if(head==NULL && loc>1){
        cout<<"Insertion not possible\n";
        delete ptr;
        return;
    }
    else if (loc<=0){
        cout<<"Location in minus so insertion not possible\n";
        delete ptr;
        return;
    }
    else if (loc==1){
        if(head==NULL){
            ptr->next=ptr;
            ptr->pre=ptr;
            head=ptr;
            tail=ptr;
        }
        else{
            ptr->pre=tail;
            ptr->next=head;
            tail->next=ptr;
            head=ptr;
        }
        
    }
   else if (head->next==head && loc==2){
        head->next=ptr;
        head->pre=ptr;
        ptr->pre=head;
        ptr->next=head;
        tail=ptr;
    }
    else{
        temp=head;
        for(int i=1;i<loc-1;i++){
            temp=temp->next;
            if(temp==head)
            break;
        }
        if(temp==head){
            cout<<"Out of range.So insertion not possible\n";
            delete ptr;
        }
        if(temp!=head){
            if(temp->next==head){
                ptr->pre=tail;
                tail->next=ptr;
                ptr->next=head;
                head->pre=ptr;
                tail=ptr;
            }
            else{
                ptr->pre=temp;
                ptr->next=temp->next;
                temp->next=ptr;
                temp->next->pre=ptr;
            }
        }
    }
}
void insert_with_respect_data(int d,int cd){
    ptr=new node;
    ptr->data=d;
    if(head==NULL){
        cout<<"Inserion not possible because our linklist empty\n";
        return;
    }
    else if(head==tail){
        if(head->data==cd){
            head->next=ptr;
            ptr->pre=head;
            head->pre=ptr;
            ptr->next=head;
            tail=ptr;
        }
        else{
            cout<<"Required node are not founded.So insertion not possible\n";
            delete ptr;
            return;
        }
    }
    else{
        temp=head;
        do{
            if(temp->data==cd){
            break;}
            temp=temp->next;
        }while(temp!=head);
    }
    if(temp==head){
        cout<<"Required node are not founded insertion not possible\n";
        delete ptr;
    }
    if(temp!=head){
        if(temp->next==head){
            ptr->pre=tail;
            ptr->next=head;
            tail->next=ptr;
            head->pre=ptr;
            tail=ptr;
        }
        else{
            ptr->pre=temp;
            ptr->next=temp->next;
            temp->next=ptr;
            temp->next->pre=ptr;
        }
    }
}
void deletion_at_begning(){
    if(head==NULL){
        cout<<"Deletion not possible.Because our linklist is empty\n";
        return;
    }
    else{
        temp=head;
        head=head->next;
        head->pre=tail;
        tail->next=head;
        delete temp;
    }
    
    
}
void deletion_at_end(){
    if(head==NULL){
        cout<<"Deletion not possible\n";
        return;
    }
    else{
        temp=tail;
        tail=tail->pre;
        tail->next=head;
        delete temp;
    }
}
void deletion_at_any_location(int loc){
    if(head==NULL && loc>1){
        cout<<"Deletion not possible\n";
        return;
    }
   else if(loc<=0){
    cout<<"Deletion not possible\n";
    return;
   }
   else if(loc==1){
    if(head==NULL){
        cout<<"Deletion not possible\n";
    }
    else if (head==tail){
        temp=head;
        head=NULL;
        tail=NULL;
        delete temp;
    }
    else{
        temp=head;
        head=head->next;
        head->pre=tail;
        tail->next=head;
        delete temp;
    }
   }
   else{
    node *del=NULL;
    temp=head;
    for(int i=1;i<loc;i++){
        temp=temp->next;
        if(temp==head)
        break;
    }
    if(temp==head){
        cout<<"Out of range\n";
        return;
    }
    if(temp!=head){
      if(temp->next==head){
         del=temp;
         tail=tail->pre;
         tail->next=head;
         delete del;
      }
      else {
        del=temp;
        temp->pre->next=temp->next;
        temp->next->pre=temp->pre;
        delete del;

      }
    }
   }
}
void deletion_with_respect_data(int d){
    if(head==NULL){
        cout<<"Deletion not possible\n";
        return;
    }
    else if(head!=NULL){
        if(head->data==d){
        if(head==tail){
            temp=head;
            head=NULL;
            tail=NULL;
            delete temp;
        }
        else{
            temp=head;
            head=head->next;
            head->pre=tail;
            tail->next=head;
            delete temp;
        }
        }
        
    }
    else{
        node *del=NULL;
        temp=head;
        do{
            temp=temp->next;
            if(temp->data==d)
            break;
        }while(temp!=head);
        if(temp==head ){
            cout<<"Requird node are not founded\n";
        }
        if(temp!=head){
            if(temp->next==head){
                del=temp;
                temp=temp->pre;
                head->pre=temp;
                tail=temp;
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
void display(){
   temp=head;
    do{
        cout<<temp->data<<"\n";
        temp=temp->next;}
        while(temp!=head);
        }
    

int main(){
    system("CLS");
 insert_at_any_location(1,1);
 insert_at_any_location(2,2);
 insert_at_any_location(3,3);
 display();

return 0;
}