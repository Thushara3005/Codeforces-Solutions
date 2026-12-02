#include<bits/stdc++.h>
using namespace std;
    int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        unordered_map<int,long long>mp;
        long long ans=0;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            int key=x-i;
            ans+=mp[key];
            mp[key]++;
        }
        cout<<ans<<endl;
    }
    
    return 0;
}