//Cho trước số nguyên dương n và một hoán vị của n số nguyên dương đầu tiên.Yêu cầu: Sử dụng thuật toán sinh hoán vị theo thứ tự từ điển, tìm hoán vị liền kề trước của hoán vị đã cho.
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int &x:a)cin>>x;
    if(!prev_permutation(a.begin(),a.end()))cout<<0;
    else for(int x:a)cout<<x<<" ";
}