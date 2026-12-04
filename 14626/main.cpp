#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main()
{
    string origin; cin >> origin;
    int n = 10;
    int l = origin.size();
    int idx = -1;
    for(int i = 0; i < l; i++) {
        if(origin[i] == '*') {
            idx = i;
            continue;
        }
        if(i % 2 == 0) {
            n -= origin[i]-'0';
        } else {
            n -= (origin[i]-'0')*3;
        }
        
    }
    
    n %= 10;
    
    int ans = 0;
    while(ans < 10) {
        int t = n;
        if(idx % 2 == 0) {
            t -= ans;   
        } else {
            t -= 3*ans;
        }
        if(t % 10 == 0) {
            cout << ans;
            break;
        } else {
            ans++;
        }
    }
   
    return 0;
}
