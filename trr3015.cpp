//Cho trước hai số nguyên dương n, t và một xâu nhị phân độ dài n.Yêu cầu: Sử dụng phương pháp sinh xâu nhị phân kế tiếp theo thứ tự từ điển, liệt kê t xâu nhị phân liền kề tiếp theo của xâu nhị phân đã cho.
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,t;
    cin>>n>>t;
    vector<int> a(n);
    for(int &x:a)cin>>x;
    while(t--){
        int i=n-1;
        while(i>=0&&a[i])i--;
        if(i<0){cout<<0<<endl;continue;}
        a[i]=1;
        for(int j=i+1;j<n;j++)a[j]=0;
        for(int x:a)cout<<x<<" ";
        cout<<endl;
    }
}