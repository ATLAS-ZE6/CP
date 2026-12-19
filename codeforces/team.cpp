#include<bits/stdc++.h>
using namespace std;
int main(){
    int count=0, n;
    cin>>n;
    if(n<1 || n> 1000){
        return 1;
    }
    int arr[n][3];
    for(int i=0; i<n;i++){
        for(int x = 0; x<3; x++){
            cin>>arr[i][x];
        }
    }
    for(int i=0; i<n;i++){
        int p=0;
        for(int x = 0; x<3; x++){
            if(arr[i][x]==1){
                p++;
            }
        }
        if(p>=2){
                count++;
        }
    }
    cout<<count;
}