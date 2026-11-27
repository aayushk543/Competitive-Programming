#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        int n,r;
        cin >> n >> r;

        int ans = 0;

        int single = 0;

        for(int i = 0; i < n; i++) {
            int curr;
            cin >> curr;

            if(curr % 2 == 0) {
                r -= curr / 2;
                ans += curr;
            }
            else {
                ans += curr - 1;
                single++;
                r -= (curr - 1) / 2;
            }
        }

        if(r >= single) ans += single;
        else {
            single -= r;
            r -= single;
            ans += r;
        }

        cout << ans << '\n';
    }
    return 0;
}