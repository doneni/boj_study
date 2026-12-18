#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N; cin >> N;
    unordered_map<string,int> um;
    while(N--) {
        string s; int n;
        cin >> s >> n;
        um[s] += n;
    }
    
    bool hit = false;
    for(auto& e : um) {
        if(e.second == 5) {
            hit = true;
        }
    }
    
    cout << (hit ? "YES" : "NO");

    return 0;
}
