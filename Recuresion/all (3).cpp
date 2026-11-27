#include <bits/stdc++.h>
using namespace std;

void printingArr(int arr[], int n, int i, int& min){
    if(n<=i){
        return;
    }
    
    if(arr[i]<min){
        min = arr[i];
    }
    
    printingArr(arr ,n,i+1,min);
}

int main() {
	// your code goes here
	int arr[] = {5,9,10,5,6,3,8};
	int n = 7;
	int i = 0;
	
	int min = INT_MAX;
	
	printingArr(arr, n,i,min);
	
	
	cout<<min;
	
// 	return 0;

}
