#include<iostream>
using namespace std;

int main(){
    int arr[6]={10,20,30,40,50,60};
    int size = 6;
    int start =0;
    int end = size-1;

    while(start<=end){
        // step no 1
        swap(arr[start],arr[end]);
        // step no 2
        start++;
        // step no 3;
        end--;
    }
    for (int i=0; i<size; i++){
       cout<<arr[i]<<" ";
    }
    
}