#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int k,s,w;
  cin>>k>>s>>w;
  int sum=0;
  for(int i=1;i<=w;i++){
      sum+=k*i;
  }
  cout<<max(0,sum-s)<<endl;
  return 0;
}