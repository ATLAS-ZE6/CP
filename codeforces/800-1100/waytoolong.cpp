#include<bits/stdc++.h>
using namespace std;
int main()
{   
    int n;
    cin>>n;
    if(n<1 || n>100){
        return 1;
    }
    string arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
        if(arr[i].size()>100){
            return 1;
        }
    }
    for(int i=0; i<n; i++){
        if(arr[i].size()<=10){
            cout<<arr[i]<<endl;
        }
        else{
            string s = arr[i];
            int j = s.size();
            cout<<s[0]<<j-2<<s[j-1]<<endl;
        }
    }
}