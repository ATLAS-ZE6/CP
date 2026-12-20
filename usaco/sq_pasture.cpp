#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x1,x2,x3,x4,y1,y2,y3,y4;
    freopen("square.in", "r", stdin);
    freopen("square.out", "w", stdout);

    cin >> x1 >> y1 >> x2 >> y2 >>x3>>y3>>x4>>y4;
    int width = max(x2,x4)-min(x1,x3);
    int height=max(y2,y4)-min(y1,y3);
    int a = max(width,height);
    int ans = a*a;

    cout<<ans;
}