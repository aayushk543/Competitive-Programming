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

        vector<int> arr(n);
        map<int, int> mp;

        for(int i = 0; i < n; i++) {
            cin >> arr[i];
            mp[arr[i]]++;
        }

        bool flag = true;

        for(auto it = mp.begin(); it != mp.end(); it++) {
            if(it->second % 2 == 1) flag = false;
        }

        if(flag == false) cout << "YES" << '\n';
        else cout << "NO" << '\n';

    }
    return 0;
}