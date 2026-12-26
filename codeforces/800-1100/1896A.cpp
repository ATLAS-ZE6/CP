#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin>>n;
    int a[n];
    int flag=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=1;i<n-1;i++){
        if(a[0]==1 && ((a[i]>a[i+1])||(a[i]<a[i+1]))){
            flag=1;
        }
        else{
            flag=0;
        }
    }
    if(flag==1){
        cout<<"YES"<<"\n";
    }
    else if(flag==0){
        cout<<"NO"<<"\n";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) solve();
}