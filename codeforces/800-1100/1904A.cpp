#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    int a,b,xk,yk,xq,yq;
    cin>>a>>b>>xk>>yk>>xq>>yq;
    vector <pair<ll,ll>> kpos={{xk+a,yk+b},{xk+a,yk-b},{xk-a,yk+b},{xk-a,yk-b},{xk+b,yk+a},{xk+b,yk-a},{xk-b,yk+a},{xk-b,yk-a}};
    vector <pair<ll,ll>> qpos={{xq+a,yq+b},{xq+a,yq-b},{xq-a,yq+b},{xq-a,yq-b},{xq+b,yq+a},{xq+b,yq-a},{xq-b,yq+a},{xq-b,yq-a}};
    set<pair<ll,ll>> ks(kpos.begin(), kpos.end());
    set<pair<ll,ll>> qs(qpos.begin(), qpos.end());
    int ct=0;
    for(auto x:ks){
        if(qs.find(x)!=qs.end()){
            ct++;
        }
    }
    cout<<ct<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) solve();
}