//Cho trước hai số nguyên dương n, k và một tổ hợp chập k của n số nguyên dương đầu tiên.Yêu cầu: Sử dụng thuật toán sinh tổ hợp theo thứ tự từ điển, liệt kê tổ hợp liền kề trước của tổ hợp đã cho.
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    vector<int> a(k+1);
    for(int i=1;i<=k;i++)cin>>a[i];
    int i=k;
    while(i>0&&a[i]==a[i-1]+1)i--;
    if(!i){cout<<0;return 0;}
    a[i]--;
    for(int j=i+1;j<=k;j++)a[j]=n-k+j;
    for(int j=1;j<=k;j++)cout<<a[j]<<" ";
}