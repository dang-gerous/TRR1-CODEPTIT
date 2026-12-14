#include <iostream>
using namespace std;
int n, k, a[25], fixpos[25];
bool used[25];

void Try(int i)
{
    if (i > n)
    {
        for (int i = 1; i <= n; i++)
        {
            cout << a[i];
        }
        cout << "\n";
        return;
    }
    if (fixpos[i])
    {
        Try(i + 1);
        return;
    }
    for (int v = 1; v <= n; v++)
    {
        if (!used[v])
        {
            a[i] = v;
            used[v] = true;
            Try(i + 1);
            used[v] = false;
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int u, v;
    cin >> n >> k;
    for (int i = 0; i < k; i++)
    {
        cin >> u >> v;
        if (fixpos[u] != 0 && fixpos[u] != v || fixpos[u] == 0 && used[u] == true)
        {
            cout << 0;
            return 0;
        }
        fixpos[u] = a[u] = v;
        used[v] = true;
    }
    Try(1);
}