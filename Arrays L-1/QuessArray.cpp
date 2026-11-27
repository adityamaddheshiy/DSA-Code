#include<iostream>
using namespace std;

void printArray (int arr[], int size){
    for(int i=0; i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout <<endl;
}
void inc(int arr[], int size){
    arr[0]=arr[0]+10;
    printArray(arr, size);
}

int main(){
    // Question No.1
    // int arr[]={3,5,7,9,11};
    
    // for (int i = 0; i<5; i++){
    //    arr[i] = 1;
    // }
    // for(int i=0; i<5;i++){
    //     cout<<arr[i]<<" ";
    // }

    // Question No.2
    // int arr[10] = {1,2};
    // for (int i=0; i<10; i++){
    //     cout<<arr[i]<<" ";
    // }

    // Question No.3;
    // int arr[10];
    // for(int i=0;i<10;i++){
    //     cout<<arr[i]<<" "<<endl;;
    // }
    

    int arr[] = {5,6}; 
    int size =2;
    inc(arr,size);
    printArray(arr,size);

    return 0;
}