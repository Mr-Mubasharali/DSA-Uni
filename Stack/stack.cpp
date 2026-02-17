#include <iostream>
using namespace std;
struct stack{
    int size;
    int top;
    int *arr;
    stack(int s){
        arr=new int[s];
        top=-1;
        size=s;
    }
    ~stack(){
        delete []arr;
    }
bool full(){
    if(top>=size-1){
        return true;
    }
    else{
        return false;
    }
}

bool empty(){
    if(top==-1){return true;}
    else{return false;}  
}
    void push(int d){
    if(full()){
        cout<<"Stack overflow\n";
    }
    else{
        top++;
        arr[top]=d;
    }
}

void pop(){
    if(empty()){
        cout<<"Underflow \n";
    }
    else{
        cout<<arr[top];
        top--;
    }
}
void peek(){
    cout<<arr[top];
}

};

int main(){
    cout<<"Enter the size of stack\n";
    int si;
    cin>>si;
    struct stack s(si);
    int selection=1;
    
    while(selection!=0){
            cout<<"Press 1 for push the element\nPress 2 for pop the stack top element\nPress 3 for top elemen\nPress 0 for exit\n";
            cin>>selection;
        switch (selection)
        {
        case 1:
            int ele;
            cout<<"Enter the element for pushing in stack\n";
            cin>>ele;
            s.push(ele);
            break;
            case 2:
            s.pop();
            break;
            case 3:
            s.peek();
            break;
        default:
        cout<<"Enter a valide number\n";
            break;
        }
    }
}
