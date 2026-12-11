#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,b,best=0,bm=0;
    cin>>n>>b;
    vector<int> a(n),c(n);
    for(int i=0;i<n;i++)cin>>a[i]>>c[i];
    for(int m=0;m<(1<<n);m++){
        int w=0,v=0;
        for(int i=0;i<n;i++)if(m>>i&1)w+=a[i],v+=c[i];
        if(w<=b&&v>best)best=v,bm=m;
    }
    cout<<best<<endl;
    for(int i=0;i<n;i++)cout<<(bm>>i&1)<<" ";
}