#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int calc3(int i) {
    return 10000 + 1000 * i;  
}

int calc2(int i) {
    return 1000 + 100 * i;
}

int calc1(int i) {
    return 100 * i;
}

int main()
{
    int n = 0; cin >> n;
    int max_sum = 0;
    while(n--) {
        int sum = 0;
        int a[3] = { 0, }; cin >> a[0] >> a[1] >> a[2];
        if(a[0] == a[1]) {
            if(a[1] == a[2]) {
                sum += calc3(a[0]);
            } else {
                sum += calc2(a[0]);
            }
        } else if(a[1] == a[2]) {
            sum += calc2(a[1]);
        } else if(a[0] == a[2]) {
            sum += calc2(a[0]);
        } else {
            sum += calc1(max(a[0], max(a[1], a[2])));
        }
        max_sum = max(max_sum, sum);
    }
    cout << max_sum;
    
    return 0;
}
