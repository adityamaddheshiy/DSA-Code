#include<bits/stdc++.h>
using namespace std;

int binarySearchs(int arr[],int size, int target ){
    int start = 0;
    int end = size -1;

    int mid = (start + end)/2;

    while(start <= end){
        int element = arr[mid];

        if(element == target){
            return mid;
        }
        else if(target < element){
            end = mid - 1;
        }
        else{
            start = mid +1;
        }
        mid = (start+end)/2;
    }

    return -1;
}



int main(){
    int arr[] = {2,4,6,8,10,12,16};
    int size = 7;
    int target = 2;

    int indexOftarget = binarySearchs(arr,size,target);

    if(indexOftarget == -1){
        cout<<"target is not found "<<endl;
    }
    else{
        cout<<"target is found"<<indexOftarget<<"at index :"<<endl;
    }
}