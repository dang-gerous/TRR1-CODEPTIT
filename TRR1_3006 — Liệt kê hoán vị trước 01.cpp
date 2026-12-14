#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void solve()
{
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    if (prev_permutation(a.begin() + 1, a.end()))
    {
        for (int i = 1; i <= n; i++)
            cout << a[i] << " ";
    }
    else
    {
        cout << 0;
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}