#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int n;
  cin>>n;
  vector<bool> v(n+1, true);
  v[0]=v[1]=false;
  for(int i=2;i*i<=n+1;i++){
      if(v[i]){
          for(int j=i*i;j<=n+1;j+=i){
              v[j]=false;
          }
      }
  }
  int k= (n<=2) ? 1: 2;
  cout<<k<<endl;
  for(int i=2;i<=n+1;i++){
      if(v[i]){
          cout<<1<<" ";
      }
      else{
          cout<<2<<" ";
      }
  }
  return 0;
}
 
 
 
 
 
 
 
 
 
 
 