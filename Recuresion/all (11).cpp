#include <bits/stdc++.h>
using namespace std;

int binarySearch(vector<int> arr, int s, int e, int &key){
    // baseCase
    if(s>e){
        return -1;
    }
    
    int mid = (s+e)/2;
    
    // found 
    if(arr[mid]==key){
        return mid;
    }
    
    // search in right
    if(arr[mid]<key){
        return binarySearch(arr,mid+1,e,key);
    }
    
    // search in left 
    else{
        return binarySearch(arr,s,mid-1,key);
    }
}

int main() {
	// your code goes here
	vector<int>v={10,20,30,40,50,70,80,90};
	int n = v.size();
	
	int s =0;
	int e = n-1;
	
	int target = 70;
	
	int ans = binarySearch(v,s,e,target);
	cout<<ans;

	

}
