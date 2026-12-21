#include<bits/stdc++.h>
using namespace std;
int main(){
    
    int n,s,t,b;
    freopen("blist.in","r",stdin);
    freopen("blist.out","w",stdout);
    cin>>n;
    vector <int>arr(1001,0);
    for(int i=0;i<n;i++){
        cin>>s>>t>>b;
        arr[s]+=b;
        arr[t]-=b;
    }
    int curr=0;
    int ans=0;
    for(int i=0;i<1001;i++){
        curr+=arr[i];
        ans=max(ans,curr);
    }
    cout<<ans;
}