#include<iostream>
#include<limits.h>
using namespace std;

int main(){
    int arr[]={2,5,3,5,6,8,9,15,24};
    int size = 9;
    int miniNum = INT_MAX;

    for(int i=0; i<size;i++){
        if (arr[i]<miniNum){
            miniNum=arr[i];
        }
    }
    cout<<"Minimum number is :"<<miniNum<<endl;

    return 0;
} 