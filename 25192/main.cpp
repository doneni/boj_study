#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main()
{
    int N = 0; cin >> N;
    int cnt = 0;
    unordered_map<string, bool> m;
    
    while(N--) {
        string in; cin >> in;
        if(in == "ENTER") {
            m.clear();
        } else if (m[in] == false) {
            m[in] = true;
            cnt++;
        }
    }
    cout << cnt;
    
    return 0;
}
