#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,count=0,dots=0;
    cin>>n;
    string s;
    cin>>s;
    for(int i=0;i<n;i++){
        if(s[i]=='.'){
            count++;
            dots++;
            if(count>=3){
                cout<<'2'<<'\n';
                break;
            }
        }
        else if(s[i]=='#'){
            count=0;
        }
    }
    if(count<3){
        cout<<dots<<'\n';
    }
}
signed int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}