#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    string s;
    cin >> s;
 
    int prev = 0, curr = 1;
    int count = 0;
 
    while (curr < n) {
        if (s[prev] == s[curr]) {
            count++;
        }
 
        prev++;
        curr++;
    }
 
    cout << count << endl;
    return 0;
}