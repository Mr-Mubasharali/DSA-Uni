#include<iostream>
#define size 5
using namespace std;
int arr[size];
int top=-1;
bool isfull(){
    if(top>=size-1)
    return true;
    else{
    return false;}
} 
bool isempty(){
    if(top==-1){
    return true;
    }
    else {
        return false;
    }
    }
void push(int x){
    if(isfull()){
        cout<<"Stack is full"<<endl;
    }
    else{
        top++;
        arr[top]=x;
    }
    }
    void pop(){
        if(isempty()){
            cout<<"Stack is empty"<<endl;
        }
        else{
            cout<<"The popped element is  "<<arr[top]<<"\n";
            top--;
        }
    }
int main(){
    
   int s;
   while (s!=3)
   {
    cout<<"1.push\n2.pop\n3.exit\n";
    cin>>s;
    switch (s){
        case 1:
        int x;
        cout<<"Enter the element to be pushed\n";
        cin>>x;
        push(x);
        break;
        case 2:
        pop();
        break;
        case 3:
        cout<<"Program terminated\n";
        exit(0);
    }
   }
   
}
