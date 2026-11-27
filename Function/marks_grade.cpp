#include <iostream>
using namespace std;

// By if else
//  char grade(int marks)
// {
//     if (marks >= 90)
//     {
//         return 'A';
//     }
//     else if (marks >= 80)
//     {
//         return 'B';
//     }
//     else if (marks >= 70)
//     {
//         return 'C';
//     }
//     else if (marks >= 60)
//     {

//         return 'D';
//     }
//     else{
//         return 'E';
//     }
// }

// by switch case
char grade(int marks){
switch(marks/10){
case 9:
    return 'A';
    break;
case 8:
    return 'B';
    break;
case 7:
    return 'C';
    break;
case 6:
    return 'D';
    break;
default:
    return 'E';
    break;
}
}
int main()
{
    int marks;
    cout << "Enter the marks :" << endl;
    cin >> marks;

    char mark = grade(marks);
    cout << mark;
}