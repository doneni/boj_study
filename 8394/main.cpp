#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> dp(10000001);
    int N = 0; cin >> N;
    
    dp[1] = 1;
    dp[2] = 2;

    for(int i = 3; i <= 10000000 || i <= N; i++) {
        dp[i] = (dp[i-1] + dp[i-2]) % 10;
    }

    cout << dp[N];
    
    return 0;
}
