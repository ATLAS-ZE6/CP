#include<bits/stdc++.h>
using namespace std;
int main(){
    int i=1;
    int x,y,count=0,n=1,dist;
    freopen("lostcow.in","r",stdin);
    freopen("lostcow.out","w",stdout);
    
    cin>>x>>y;
    int pos=x;
    while(pos!=y){
        if(i%2==1){
            dist=x+n;
            n=n*2;
            while(pos!=dist){
                pos++;
                count++;
                if(pos==y){
                    cout<<count;
                    return 0;
                }
            }
            i++;
        }
        else{
            dist=x-n;
            n=n*2;
            while(pos!=dist){
                pos--;
                count++;
                if(pos==y){
                    cout<<count;
                    return 0;
                }
            }
            i++;
        }
    }
}