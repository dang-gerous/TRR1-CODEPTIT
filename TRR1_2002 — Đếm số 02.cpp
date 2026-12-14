#include <iostream>
#include <vector>

using namespace std;

void solve()
{
    int a, b, k, m;
    cin >> a >> b >> k >> m;
    int count = 0;
    for (int i = a; i <= b; i++)
    {
        if (i % k == 0 || i % m == 0)
        {
            count++;
        }
    }
    cout << count;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}