#include<iostream>
using namespace std;


void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}


int partition(int arr[], int start, int end) {
    int pivot = arr[end];
    int pivotIndex = start;

    for (int i = start; i < end; i++) {
        if (arr[i] < pivot) {
            swap(arr[i], arr[pivotIndex]);
            pivotIndex++;
        }
    }
   
    swap(arr[pivotIndex], arr[end]);
    return pivotIndex;
}


void quickSort(int arr[], int start, int end) {
    if (start < end) {
        int pivotIndex = partition(arr, start, end); // Get the pivot index
        quickSort(arr, start, pivotIndex - 1); // Sort the left part
        quickSort(arr, pivotIndex + 1, end);   // Sort the right part
    }
}

int main() {
    int n;
    cout << "Enter the Length of Array: ";
    cin >> n;
   
    int arr[n];
   
    cout << "Enter array elements:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
   
    // Call Quick Sort function
    quickSort(arr, 0, n - 1);
   
    cout << "Sorted Array is:" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << endl;
    }
   
    return 0;
}