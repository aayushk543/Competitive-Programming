#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        string s;
        cin >> s;

        int sum = 0;
        int count = 0;

        for(int i = 0; i < s.length(); i++) {
            if(s[i] == '(') sum++;
            else sum--;

            if(sum == 0) count++;
        }

        if(count > 1) cout << "YES" << '\n';
        else cout << "NO" << '\n';
    }
    return 0;
}