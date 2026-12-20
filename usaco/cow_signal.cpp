
#include <bits/stdc++.h>
using namespace std;

int main() {
    int m, n, k;

    freopen("cowsignal.in", "r", stdin);
    freopen("cowsignal.out", "w", stdout);

    cin >> m >> n >> k;

    for (int i = 0; i < m; i++) {
        string s;
        cin >> s;

        for (int j = 0; j < k; j++) {
            for (char c : s) {
                for (int t = 0; t < k; t++) {
                    cout << c;
                }
            }
            cout << '\n';
        }
    }

    return 0;
}
