 #include<iostream>
 using namespace std;
 int main(){
    int arr[3][3];
    int row = 3;
    int cols = 3;

    // for(int i=0;i<row;i++){
    //     for(int j=0;j<cols;j++){
    //         cin>>arr[i][j];
    //     }
    // }
    // cout<<"rows wise :"<<endl;

    // for(int i=0; i<row;i++){
    //     for(int j=0;j<cols; j++){
    //         cout<<arr[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

    // columns wise;
    cout<<"columns wise :"<<endl;

    for(int i=0;i<row;i++){
        for(int j=0; j<cols;j++){
            cin>>arr[i][j];
        }
    }
    
    cout<<"printing columns wise :"<<endl;
    // print 
    for(int i=0;i<cols; i++){
        for(int j=0;j<row; j++){
            cout<<arr[j][i]<<" ";
        }
        cout<<endl;
    }


    return 0;
 }