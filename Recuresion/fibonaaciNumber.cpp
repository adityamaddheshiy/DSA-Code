#include <iostream>
using namespace std;

int fib(int n)
{
    // Base case
    if (n == 1)
    {
        return 1;
    }

    if (n == 2)
    {
        return 2;
    }

    int ans = fib(n - 1) + fib(n - 2);
    return ans;
}

int main()
{
    int n;

    cout << "Enter the no: ";
    cin >> n;

    cout << n << "th term = " << fib(n) << endl;

    return 0;
}