#include<bits/stdc++.h>
using namespace std;

int n, c[30][30], e[30], x[30], b[30], m = 2e9;
vector<pair<int,int>> g[30];

void f(int k, int s, int r, int d) {
    int u = x[k - 1];
    if (s + r >= m) return;             // c?t nhánh
    if (k == n) {
        if (s + c[u][0] < m)
            m = s + c[u][0], copy(x, x + n, b);
        return;
    }
    for (auto [w, v] : g[u])            // th? c?nh r? tru?c
        if (!(d >> v & 1))
            x[k] = v,
            f(k + 1, s + w, r - e[u], d | 1 << v);
}

int main() {
    cin >> n;
    int r = 0;
    for (int i = 0; i < n; i++) {
        e[i] = 1e6;                     // c?nh ra r? nh?t c?a i
        for (int j = 0; j < n; j++) {
            cin >> c[i][j];
            if (i != j)
                g[i].push_back({c[i][j], j}),
                e[i] = min(e[i], c[i][j]);
        }
        sort(begin(g[i]), end(g[i]));
        r += e[i];
    }
    f(1, 0, r, 1);
    cout << m << '\n';
    for (int i = 0; i < n; i++)
        cout << b[i] + 1 << ' ';
}