#include <iostream>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;
    long long a[55] = {};
    for (int i = 0; i < k; i++)
        a[i] = (1LL << i);
    for (int i = k; i <= n; i++)
    {
        for (int j = 1; j <= k; j++)
        {
            a[i] += a[i - j];
        }
    }
    cout << a[n];
}