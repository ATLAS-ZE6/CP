#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[5][5];
    int x=0,y=0,c=0;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            if(arr[i][j]==1){
                x=i;
                y=j;
            }
        }
    }
    while(x!=2){
        if(x>2){
            swap(arr[x][y],arr[x-1][y]);
            c++;
            x--;
        }
        if(x<2){
            swap(arr[x][y],arr[x+1][y]);
            c++;
            x++;
        }
    }
    while(y!=2){
        if(y>2){
            swap(arr[x][y],arr[x][y-1]);
            c++;
            y--;
        }
        if(y<2){
            swap(arr[x][y],arr[x][y+1]);
            c++;
            y++;
        }
    }
    cout<<c;
}