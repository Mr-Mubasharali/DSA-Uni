#include<iostream>
using namespace std;
int main(){
    int n;
    
    cout<<"Enter the size of array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"Enter the value for element "<<i+1<<endl;
        cin>>arr[i];
    }
    for(int i=1;i<n;i++){
         int firstelement=arr[i];
        int j=i-1;
        while(j>=0 && arr[j]> firstelement){
            arr[j+1]=arr[j];
            j=j-1;
        }
        arr[j+1]=firstelement;
    }
    cout<<"Sorted array is this"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
}
