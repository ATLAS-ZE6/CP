#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("notlast.in", "r", stdin);
    freopen("notlast.out","w",stdout);
    int n,M,L,count=0,p=0;
    map<string,int>m;
    string name;
    int amt;
    m["Bessie"]=0;
    m["Elsie"]=0;
    m["Daisy"]=0;
    m["Gertie"]=0;
    m["Annabelle"]=0;
    m["Maggie"]=0;
    m["Henrietta"]=0;
    cin>>n;
    for(int i=0; i<n;i++){
        cin>>name>>amt;
        m[name]+=amt;
    }
    M=min(m["Bessie"],m["Elsie"]);
    for(auto x:m){

        M=min(M,x.second);
    }
    for(auto x:m){
        if(M!=x.second){
            if(p>=1){
                L=min(L,x.second);
            }
            else{
                L=x.second;
                p++;
            }
        }
    }
    for(auto x:m){
        if(L==x.second){
            count++;
        }
    }
    for (auto x:m)
    {
        if(L==x.second && count==1){
            cout<<x.first;
        }
    }
    if(count!=1){
        cout<<"Tie";
    }
}