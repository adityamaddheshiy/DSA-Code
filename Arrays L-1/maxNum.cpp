#include<iostream>
#include<limits.h>
using namespace std;  

int main() {
  int arr[]={2,4,5,6,7,8,9,10};
  int size = 8;
  int numMax = INT_MIN;
  for(int i=0; i<size; i++){
    if(arr[i]>numMax){
      numMax=arr[i];
    }
  }
  cout<<"maximum no is :"<<numMax<<endl;
  return 0;
} 