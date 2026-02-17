#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"Enter the lenght of array";
    cin>>a;
    int arr[a];
    for(int i=0;i<a;i++){
        cin>>arr[i];
    }
    for(int i=0;i<a;i++){
        for(int j=i;j<a;j++){
            if(arr[j]>arr[1+j]){
                int temp=arr[j];
                arr[j]=arr[1+j];
                arr[1+j]=temp;
            }
        }
    }
    cout<<"Sorted array"<<endl;
    for(int i=0;i<a;i++){
        cout<<arr[i]<<endl;
    }
}