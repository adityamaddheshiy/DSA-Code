#include<iostream>
#include<vector>
using namespace std;
 
int main(){
    vector<int> arr {1,2,3,4,5,7};
    vector<int> brr {1,3,5,6,7};

    vector<int> ans;
    for(int i=0; i <arr.size();i++){
        int element = arr[i];

        for (int j=0; j<brr.size(); j++){

            if(element == brr[j]){
                brr[i] = -1;
                ans.push_back(element);
            }
        }
    }

    for(auto value: ans){
        cout<<value<<endl;
    }

    return 0;
     
    
}