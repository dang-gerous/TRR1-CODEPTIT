#include <iostream>
#include <vector>

using namespace std;
void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(k + 1);
    a[0] = 0;

    for (int i = 1; i <= k; i++)
        cin >> a[i];
    int i = k;
    while (i > 0 && a[i] == a[i - 1] + 1)
        i--;
    if (i > 0)
        a[i]--;
    for (int j = i + 1; j <= k; j++)
    {
        a[j] = n - k + j;
    }
    if (i == 0)
    {
        cout << 0;
    }
    else
    {
        for (int j = 1; j <= k; j++)
            cout << a[j] << " ";
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}