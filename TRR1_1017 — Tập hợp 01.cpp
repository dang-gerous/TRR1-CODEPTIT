#include <iostream>
#include <vector>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> res;
    int count = 0;
    vector<int> a(n + 1);
    vector<int> b(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> b[i];
    for (int i = 1; i <= n; i++)
    {
        if (a[i] == 1 || b[i] == 1)
        {
            res.push_back(i);
            count++;
        }
    }
    cout << count << "\n";
    for (auto x : res)
        cout << x << " ";
}

int main()
{
    solve();
}