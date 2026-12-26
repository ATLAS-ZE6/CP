#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    map<int,int> mp;

    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        mp[x]++;
    }

    if(mp.size() == 1){
        cout << "YES\n";
    }
    else if(mp.size() == 2){
        auto it = mp.begin();
        int c1 = it->second;
        int c2 = (++it)->second;

        if(abs(c1-c2) <= 1){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }
    else{
        cout << "NO\n";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        solve();
    }
}