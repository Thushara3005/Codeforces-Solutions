#include<bits/stdc++.h>
using namespace std;
 
int main() {
  string s;
  getline(cin,s);
  set<char> stk;
  for(char i:s){
      if(i>='a' && i<='z'){
          stk.insert(i);
      }
  }
  cout<<stk.size();
  return 0;
}