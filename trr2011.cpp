//Cho trước hai số nguyên dương n và k.Yêu cầu: Tìm số lượng t các xâu nhị phân độ dài n không chứa k chữ số 0 liên tiếp.
#include<iostream>
using namespace std;

int main() {
    long long n, k, i = 0, j, f[51];
    cin >> n >> k;

    for (; i <= n; i++)
        for (f[i] = i < k, j = 1; j <= k && j <= i; j++)
            f[i] += f[i - j];

    cout << f[n];
}