#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;

        vector<int> arr(n + 1);
        map<int, int> mp;

        for(int i = 1; i <= n; i++) {
            cin >> arr[i];
            mp[arr[i]] = i;
        }

        int ans = 0;

        for(int i = 1; i <= n; i++) {
            
            ans = gcd(ans, abs(arr[i] - i));
        }

        cout << ans << '\n';
    }
    return 0;
}