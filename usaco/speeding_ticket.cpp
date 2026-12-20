#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,ans=0;
    freopen("speeding.in", "r", stdin);
    freopen("speeding.out", "w", stdout);

    cin>>n>>m;
    int l[100];
    int bess[100];
    int length, limit, speed, bessie;
    int pos=0;

    for(int i=0; i<n; i++){
        cin>>length>>limit;
        for(int j=0;j<length;j++){
            l[pos]=limit;
            pos++;
        }
    }
    pos=0;
    for(int i=0; i<m; i++){
        cin>>bessie>>speed;
        for(int j=0;j<bessie;j++){
            bess[pos]=speed;
            pos++;
        }
    }
    for(int i=0; i<100; i++){
        ans=max(ans,bess[i]-l[i]);
    }

    cout<<ans;
}