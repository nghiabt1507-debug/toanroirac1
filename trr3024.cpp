#include <bits/stdc++.h>
using namespace std;

int n, k, a[25];
bool f[25], used[25];
void Try(int i) {
    if (i > n) {
        for (int j = 1; j <= n; j++)
            cout << a[j] << " ";
        cout << '\n';
        return;
    }
    if (f[i]) {
        Try(i + 1);
        return;
    }
    for (int v = 1; v <= n; v++)
        if (!used[v]) {
            a[i] = v;
            used[v] = true;
            Try(i + 1);
            used[v] = false;
        }
}

int main() {
    cin >> n >> k;
    while (k--) {
        int u, v;
        cin >> u >> v;
        if ((f[u] || used[v]) && a[u] != v) {
            cout << 0;
            return 0;
        }
        a[u] = v;
        f[u] = used[v] = true;
    }
    Try(1);
}