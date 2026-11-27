#include <bits/stdc++.h>
using namespace std;

void printSubsequesce(string str , string output, int i , vector<string>&v){
    
    // Base case 
    if(i>=str.length()){
        v.push_back(output);
        return;
    }
    
    // exclude
    printSubsequesce(str, output , i+1 , v);
    
    
    
    // include
    output.push_back(str[i]);
    printSubsequesce(str,output, i+1 ,v);
    
    
}


int main() {
    string str = "abcb";
    string output = " ";
    
    vector<string>v;
    int i = 0;
    printSubsequesce(str , output , i,v);
    
    for(auto val : v){
        cout<<val;
    }
    
    cout<<endl;
    cout << "Size : " << v.size() << endl;

    
    
    

}
