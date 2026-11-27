#include <bits/stdc++.h>

using namespace std;

int CheckKey(string & str, int n, int i,  char key ,vector<int>&ans) {

    // basecase
    if (i >= n) {
        return -1 ;
    }
    // 1 case 
    if (str[i] == key) {
        // return i;
        // cout<<"At :"<<i<<endl;
        ans.push_back(i);
    }

    return CheckKey(str, n, i + 1, key, ans);
}



int main() {
    // your code goes here

    string str = "maamloveumaamloveu";
    int n = str.length();
    int i = 0;
    vector<int>ans;

    char key = 'l';
    
    

    CheckKey(str, n, i, key , ans);
    
    for(auto val : ans ){
        cout<<val<<" " <<endl;
    }



}