#include <iostream>
#include <math.h>
using namespace std;

void solve()
{
    long long n;
    cin >> n;
    int t = 0;
    for (long long i = 1; i <= n; i++)
    {
        if (i * i <= n)
        {
            t++;
            n -= i * i;
        }
    }
    cout << t;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}