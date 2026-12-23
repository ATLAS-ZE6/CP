#include<bits/stdc++.h>
using namespace std;
using ll= long long;
void solve(){
    ll n,x;
    cin>>n>>x;
    vector <ll>v;
    for(int i=0;i<n;i++){
        ll a;
        cin>>a;
        v.push_back(a);
    }
    ll d=v[0]-0;
    for(int i = 0; i<n-1;i++){
        ll dif = v[i+1]-v[i];
        d=max(d,dif);
    }
    d=max(d,2*(x-v[n-1]));
    cout<<d<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}