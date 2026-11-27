#include<iostream>
#include<List>
using namespace std;

int main(){
    list<int>myList1;
    myList1.push_back(20);
    myList1.push_back(30);
    myList1.push_back(40);
    myList1.push_back(50);

    list<int>myList2;
    myList2.push_back(100);
    myList2.push_back(200);
    myList2.push_back(300);
    myList2.push_back(400);

    myList1.swap(myList2);

    cout<<"My first list is : "<<endl;
    for(int value : myList1){
        cout<<value<<" ";
    }cout<<endl;

    cout<<"My second list is : "<<endl;
    for(int value : myList2){
        cout<<value<<" ";
    }cout<<endl;

    // cout<<"My list is : "<<endl;
    // for(int value : myList){
    //     cout<<value<<" ";
    // }
    // cout<<endl;

    // // myList.pop_front();
    // // for(int value:myList){
    // //     cout<<value<<" ";
    // // }cout<<endl;


    // cout<<"size of list :";
    // cout<<myList.size()<<endl;
    // myList.clear();
    // cout<<myList.size();


}