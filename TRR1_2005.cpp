#include <iostream>
using namespace std;

void solve(long long n)
{
    long long count = 0;
    long long i = 1;

    while (n >= i * i)
    {
        n -= i * i;
        count++;
        i++;
    }
    cout << count << "\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    if (cin >> n)
    {
        solve(n);
    }
    return 0;
}