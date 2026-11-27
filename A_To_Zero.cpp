#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        long long n,k;
        cin >> n >> k;

        if(k % 2 == 1) n -= k;
        else n -= (k - 1);

        long long ans = 1;

        if(k % 2 == 1) k -= 1;

        ans += ceil((n * 1.00) / k);

        cout << ans << '\n';
    }
    return 0;
}