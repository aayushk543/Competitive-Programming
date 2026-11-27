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

        bool flag = true;

        for(int i = 0; i < n; i++) {
            int curr;
            cin >> curr;

            if(curr <= 2*max(i, n - i - 1)) flag = false;
        }

        if(flag) cout << "YES" << '\n';
        else cout << "NO" << '\n';

        
    }
    return 0;
}