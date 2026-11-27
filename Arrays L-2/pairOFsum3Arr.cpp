#include<iostream>
#include<vector>

using namespace std;

int main(){

    vector <int> arr {10,20,30,40,50,60,70,80};

    int sum = 100;

    for (int i=0;i<arr.size(); i++){
        int element = arr[i];

        for (int j=i+1; i<arr.size();j++){
            int els = arr[j];

            for(int k=j+1; k<arr.size();k++){
                if (element + els + arr[k] == sum)
                {
                    cout<<"pair found  {"<<element<<","<<els<<","<<arr[k]<<"}"<<endl;
                }
                // else{
                //     cout<<"pair NotFound"<<endl;
                // }
                
            }
        }   
    }
    return 0;
    
}

