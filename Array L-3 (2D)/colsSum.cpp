#include <iostream>
using namespace std;

void printSumColumns(int arr[][3], int rows, int cols)
{
    cout << "printing columns sum:" << endl;
    for (int i = 0; i < cols; i++)
    {
        int sum = 0;
        for (int j=0; j<rows; j++)
        {
            sum = sum + arr[j][i];
        }
        cout<<sum<<endl;
    }
}
main()
{
    int arr[3][3];
    int row = 3;
    int cols = 3;

    for (int i = 0; i < cols; i++)
    {
        for (int j = 0; j < row; j++)
        {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < cols; i++)
    {
        for (int j = 0; j < row; j++)
        {
             cout<<arr[j][i]<<" ";
        }
    }

    printSumColumns(arr, row, cols);

    return 0;
}