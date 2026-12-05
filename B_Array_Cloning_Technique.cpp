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

        map<int, int> mp;
        int maxi = 0;

        for(int i = 0; i < n; i++) {
            int curr;
            cin >> curr;

            mp[curr]++;
            maxi = max(maxi, mp[curr]);
        } 

        int left = n - maxi;
        int cur = maxi;
        int op = 0;

        while(left) {
            op++;
            op += min(left, cur);
            left -= min(left, cur);

            cur *= 2;
        }

        cout << op << '\n';
        
    }
    return 0;
}