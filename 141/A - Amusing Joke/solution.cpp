#include<bits/stdc++.h>
using namespace std;
 
int main() {
  string a,b,c;
  cin>>a>>b>>c;
  sort(c.begin(),c.end());
  map<char,int> mp;
  for(auto i:c){
      mp[i]++;
  }
  for(auto i:a){
      if(mp.find(i)==mp.end()){
          cout<<"NO"<<endl;
          return 0;
      }
      if(mp.find(i)!=mp.end() && mp[i]>0){
          mp[i]--;
           if(mp[i]==0){
              mp.erase(i);
          }
      }
  }
  for(auto i:b){
      if(mp.find(i)==mp.end()){
          cout<<"NO"<<endl;
          return 0;
      }
      if(mp.find(i)!=mp.end() && mp[i]>0){
          mp[i]--;
          if(mp[i]==0){
              mp.erase(i);
          }
      }
  }
    if(mp.size()>0){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
    }
  return 0;
}