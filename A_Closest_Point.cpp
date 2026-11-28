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

        set<int> s;

        for(int i = 0; i < n; i++) {
            int curr;
            cin >> curr;

            s.insert(curr);
        }

        auto it = s.begin();
        auto it1 = it;
        auto it2 = ++it;

        

        if(s.size() == 2 && *it1 + 1 != *it2) cout << "YES" << '\n';
        else cout << "NO" << '\n';

    }
    return 0;
}