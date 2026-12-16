#include <iostream>
#include <vector>
using namespace std;

int cus_min(int a, int b, int c, int d) {
    return min(a, min(b, min(c,d)));
}

int main()
{
    vector<int> dp(100001);
    int N = 0; cin >> N;
    
    dp[1] = 1;
    dp[2] = 1;
    dp[3] = 2;
    dp[4] = 2;
    dp[5] = 1;
    dp[6] = 2;
    dp[7] = 1;

    for(int i = 8; i <= 100000 || i <= N; i++) {
        dp[i] = cus_min(dp[i-1] + 1,
                    dp[i-2] + 1,
                    dp[i-5] + 1,
                    dp[i-7] + 1);
    }

    cout << dp[N];
    
    return 0;
}
