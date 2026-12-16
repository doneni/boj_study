#include <iostream>
#include <vector>
#include <string>
using namespace std;

int rec_cnt = 0;

int recursion(string& s, int l, int r) {
    rec_cnt++;
    if (l >= r) return 1;
    else if (s[l] != s[r]) return 0;
    else return recursion(s, l+1, r-1);
}

int isPalindrome(string& s) {
    rec_cnt = 0;
    return recursion(s, 0, s.length()-1);
}

int main()
{
    int N = 0; cin >> N;
    while(N--) {
        string s; cin >> s;
        cout << isPalindrome(s) << ' ' << rec_cnt << '\n';
    }
    return 0;
}
