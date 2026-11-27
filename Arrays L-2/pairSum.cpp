#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> arr{1, 2, 3, 4, 5, 6, 7, 8};

    int sum =15;

    // print all pair
    // outer loop will use to traverse foe each element
    for (int i = 0; i < arr.size(); i++){
        int element = arr[i];
        for(int j=i+1; j<arr.size(); j++){
            cout<<"{"<<element<<","<<arr[j]<<"}"<<endl;
 
            if(element + arr[j] ==sum){
                cout<<"pair found"<<element<<","<<arr[j]<<endl;
            }
        }
    }

    return 0;
}