#include<iostream>
#include<vector>

using namespace std;

int main(){

    vector<int> arr {10,20,30,40,50,60,70,80,90};

    int sum = 280  ;

    for(int i=0;i<arr.size();i++){
        int element1 = arr[i];
        for(int j=i+1;j<arr.size();j++){
            int elemant2 = arr[j];
            for(int k=j+1; k<arr.size();k++){
                int element3 = arr[k];
                for(int l=k+1;l<arr.size();l++){
                    int element4 = arr[l];
                    if(element1 + elemant2 + element3 + element4 ==sum){
                        cout<<"Pair found :"<<element1<<","<<elemant2<<","<<element3
                        <<","<<element4<<endl;
                    }
                }
            }
        }
    }
    return 0;
}