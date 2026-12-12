#include <bits/stdc++.h>
using namespace std;

int n, k, u, v, a[21], p[21], x[21];

void Try(int i)
{
    if (i > n)
    {
        for (int j = 1; j <= n; j++)
            cout << x[j] << ' ';
        cout << '\n';
        return;
    }
    for (int j = 1; j <= n; j++)
        if (a[i] ? j == a[i] : !p[j])
        {
            int t = p[j];
            p[j] = i;
            x[i] = j;
            Try(i + 1);
            p[j] = t;
        }
}

int main()
{
    cin >> n >> k;
    while (cin >> u >> v)
    {
        if ((a[u] || p[v]) && a[u] != v)
        {
            cout << 0;
            return 0;
        }
        a[u] = v;
        p[v] = u;
    }
    Try(1);
}