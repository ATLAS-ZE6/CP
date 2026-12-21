#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    int n;
    cin>>t;
    for(int i=1;i<=t;i++){
        cin>>n;
        if(n==1||n==2||n==3){
            cout<<-1;
        }
        else{
            cout << "4 3 2 1";
            for(int j=5;j<=n;j++){
                cout<<' '<<j;
            } 
        }
    cout<<endl;
    }
}