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

        string s;
        cin >> s;

        int curr = 0;
        bool flag = true;

        int maxi = curr;

        for(int i = 0; i < n; i++) {
            if(s[i] == '<') {
                if(flag) curr++;
                else curr = 1;

                flag = true;
            }
            else {
                if(!flag) curr++;
                else curr = 1;

                flag = false;
            }

            maxi = max(maxi, curr);
        }

        cout << maxi + 1 << '\n';
    }
    return 0;
}