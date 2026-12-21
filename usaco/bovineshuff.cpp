#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("shuffle.in", "r", stdin);
    freopen("shuffle.out", "w", stdout);

    int n;
    cin >> n;

    vector<int> k(n), cows(n), prev(n);

    for (int i = 0; i < n; i++)
        cin >> k[i];

    for (int i = 0; i < n; i++)
        cin >> cows[i];

    for (int j = 0; j < 3; j++) {
        for (int i = 0; i < n; i++) {
            prev[i] = cows[k[i] - 1];
        }
        cows = prev;
    }

    for (int x : cows)
        cout << x << '\n';
}