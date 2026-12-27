#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,sum=0;
    cin>>n;
    int arr[n-1];
    for(int i=0;i<n-1;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n-1;i++){
        sum=sum+arr[i];
    }
    sum=sum*(-1);
    cout<<sum<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) solve();
}