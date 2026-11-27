#include<iostream>
#include<vector>

using namespace std;
int main(){
    vector<vector<int>>arr(5 ,vector<int>(4,0));
    int totalRow = arr.size();
    int totalColumns = arr[0].size();

    cout<<totalRow<<endl;
    cout<<totalColumns;



}