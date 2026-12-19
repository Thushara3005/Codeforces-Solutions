#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int n,m;
  cin>>n>>m;
  for(int i=1;i<=10;i++){
      int total=n*i;
      if(total%10==0 || total%10==m){
          cout<<i<<endl;
          break;
      }
  }
  return 0;
}