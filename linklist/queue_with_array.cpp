#include<iostream>
#define size_of_queue 5
using namespace std;
int arr[size_of_queue];
int front=-1;
int back=-1;
void enqueue(int x){
    if(back==size_of_queue-1){
        cout<<"Queue is full\n";
    }
    else {
    back++;
    arr[back]=x;
    }
    if(front==-1){
        front++;
    }
}
void dequeue(){
    if(front==-1 || front > back){
        cout<<"Queue is empty\n";
        return;
    }
    else{
        cout<<"Element of queue "<<arr[front]<<"\n";
        front++;
    }
}
int main(){
    int s;
    while(s!=3){
     cout<<"1.Enqueue\n2.Dequeue\n3.exit\n";
     cin>>s;
     switch (s)
     {
     case 1:
     int x;
     cout<<"Enter the queue element\n";
     cin>>x;
     enqueue(x);
        break;
        case 2:
        dequeue();
        break;
        case 3:
        exit(0);
     }    
    }
}