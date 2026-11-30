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

        int sum = 0;

        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        for(int j = n - 1; j > 0; j--) {

            while(arr[j-1] >= arr[j]) {
                if(arr[j-1] == 0) break;

                sum++;
                arr[j-1] >>= 1;
            }
        }

        bool flag = true;
        for(int i = 1; i < n; i++) {
            if(arr[i-1] >= arr[i]) flag = false;
        }

        if(flag) cout << sum << '\n';
        else cout << -1 << '\n';
        
    }
    return 0;
}