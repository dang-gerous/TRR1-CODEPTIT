#include <iostream>
using namespace std;

void LCM(long long a, long long b, long long k, long long m)
{
    int count = 0;
    for (int i = a; i <= b; i++)
    {
        if (i % k == 0 || i % m == 0)
        {
            count++;
        }
    }
    cout << count << "\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long a, b, k, m;
    cin >> a >> b >> k >> m;
    LCM(a, b, k, m);

    return 0;
}