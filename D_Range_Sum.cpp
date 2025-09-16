#include <bits/stdc++.h>
using namespace std;

int main()
{
    int testcase;
    cin >> testcase;

    for (int i = 0; i < testcase; i++)
    {
        long long int leftValue, rightValue;
        cin >> leftValue >> rightValue;

        long long int sumOfLeft = (leftValue * (leftValue + 1)) / 2;
        long long int sumOfRight = rightValue * (rightValue + 1) / 2;

        if (sumOfLeft > sumOfRight)
        {
            cout << sumOfLeft - sumOfRight - leftValue << endl;
        }
        else
        {
            cout << sumOfRight - sumOfLeft + leftValue << endl;
        }
    }

    return 0;
}