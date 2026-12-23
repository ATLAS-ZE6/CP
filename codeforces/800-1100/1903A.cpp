#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    int n,k;
    cin>>n>>k;
    vector <ll>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    vector <ll>v2 =v;
        sort(v2.begin(),v2.end());
        if(v2==v || k>1){
            cout<<"YES"<<'\n';
        }
        else{
            cout<<"NO"<<'\n';
        }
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