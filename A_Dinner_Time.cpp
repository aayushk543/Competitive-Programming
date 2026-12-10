#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        int n,m,p,q;
        cin >> n >> m >> p >> q;

        if(m == q) cout << "YES" << '\n';
        else {
            if(n % p == 0) cout << "NO" << '\n';
            else cout << "YES" << '\n';
        }
    }
    return 0;
}