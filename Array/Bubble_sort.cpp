#include <iostream>
using namespace std;
int main(){
    int s;
    cout<<"Enter the size of array:"<<endl;
    cin>>s;
    int array[s];
    for(int i=0;i<s;i++){
        cout<<"Enter the array element on the index of : "<<i+1<<endl;
        cin>>array[i];
    }
    // Bubble sort
    for(int i=0;i<s-1;i++){
        for(int j=0;j<s-i-1;j++){
        if(array[j]>array[j+1]){
            int temp;
            temp=array[j];
            array[j]=array[j+1];
            array[j+1]=temp;
        }
    }

}
cout<<"Sorter array:";
for(int i=0;i<s;i++){
    cout<<array[i]<<"\t";
}
}