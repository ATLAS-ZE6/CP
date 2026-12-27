#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int freq[26]={};
    for(auto x:s){
        freq[x-'a']++;
    }
    int odd=0;
    for(int i=0;i<26;i++){
        if(freq[i]%2!=0){
            odd++;
        }
    }
    cout << (odd <= k + 1 ? "YES" : "NO") << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) solve();
}