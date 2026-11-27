#include<iostream>
#include<vector>

using namespace std;
int main(){
    vector<int>arr;

    int ans = sizeof(arr)/sizeof(int);
    cout<<ans<<endl;

    cout<<arr.size()<<endl;
    cout<<arr.capacity()<<endl;

    // insert item in the array
    arr.push_back(5);
    arr.push_back(6);
    arr.push_back(68);

    // print arr

    for(int i=0; i<arr.size();i++){
        cout<<arr[i]<<" ";

    }

    // remove
    arr.pop_back();

    // print 
    for (int i = 0; i <arr.size(); i++)
    {
        cout<<arr[i]<<""<<endl;

    }
    cout<<endl;

    int n;
    cout<<"enter the value of n :"<<endl;
    cin>>n;


    vector<int>brr(n ,-1);
    cout<<"size of brr :"<<brr.size()<<endl;
    cout<<"capacity of brr :"<<brr.capacity()<<endl;

    for(int i=0;i<brr.size(); i++){
        cout<<brr[i]<<""<<endl;
    }

    vector<int> crr= {10,20,30,40,50,60};
    for(int i = 0; i <arr.size(); i++)
    {
     cout<<crr[i]<<"";
    }
    cout<<"Vector crr is empty or not : "<<crr.empty()<<endl;
    cout<<"Size of vector :"<<crr.size()<<endl;
    cout<<"capacity of vector :"<<crr.capacity()<<endl;

    
    
    
    cout<<endl;
    return 0;
}