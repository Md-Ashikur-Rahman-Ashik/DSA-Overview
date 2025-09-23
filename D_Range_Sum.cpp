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

        long long int sumOfLeft = (min(leftValue, rightValue) * (min(leftValue, rightValue) - 1)) / 2;
        long long int sumOfRight = max(rightValue, leftValue) * (max(rightValue, leftValue) + 1) / 2;

        cout << sumOfRight - sumOfLeft << endl;
    }

    return 0;
}