#include <bits/stdc++.h>
using namespace std;

void findmax(int arr[], int n , int i, int& maxi){
    // base case
    if(i>=n){
        return ;
        
    }
    // 1 case 
    if(arr[i]>maxi){
        maxi = arr[i];
    }
    findmax(arr,n,i+1,maxi);
}

int main() {
	int arr[]={10,20,3,55,8,9,70};
	int n = 7;
	int maxi = INT_MIN;
	
	int i = 0;
	
	findmax(arr, n,i,maxi);
	
	cout<<maxi;

}
