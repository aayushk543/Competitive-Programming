#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        string a,b;

        cin >> a >> b;

        int ans = 0;

        for(int i = 0; i < a.length(); i++) {
            for(int j = i; j < a.length(); j++) {

                int len = j - i + 1;
                string curr = a.substr(i, len);
                //cout << curr << '\n';

                for(int k = 0; k + len <= b.length(); k++) {
                    //cout << b.substr(k, len + 1) << '\n';
                    if(curr == b.substr(k, len)) {ans = max(ans, len); break;}
                }
            }
        }

        cout << a.length() + b.length() - 2*ans << '\n';
        
    }
    return 0;
}