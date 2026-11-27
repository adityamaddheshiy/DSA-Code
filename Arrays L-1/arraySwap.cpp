#include<iostream>
using namespace std;

int main(){

    int arr[8]={4,5,8,6,7,4,9,4};
    int size = 8;
    int swap;

    for (int i=0; i<size; i+=2){
        if(i+1<size){
            swap(arr[i]= arr[i+1]);
        }
    }
    
    
}