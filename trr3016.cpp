//Cho trước hai số nguyên dương n, t và một xâu nhị phân độ dài n.Yêu cầu: Sử dụng phương pháp sinh xâu nhị phân kế tiếp theo thứ tự ngược với thứ tự từ điển, liệt kê t xâu nhị phân liền kề tiếp theo của xâu nhị phân đã cho.
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define boost ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)
const int MOD = 1e9 + 7;

ll arr[1000005];
ll n, t, k, a, b, x, y, l, r;

int32_t main(){
    boost;
    cin >> n >> t;
    for(int i = 1; i <=n;++i){
        cin >> arr[i];
    }
    while(t--){
        bool flag = false;
        for(int i = n; i >= 1; --i){
            if(arr[i] == 1){
                flag = true;
                for(int j = i + 1; j <=n;++j){
                    arr[j] = 1;
                }
                arr[i] = 0;
                break;
            }
        }
        if(!flag){
            cout << 0;
        }
        else
            for (int i = 1; i <= n; ++i)
            {
                cout << arr[i] << ' ';
            }
        cout << endl;
    }
    return 0;
}