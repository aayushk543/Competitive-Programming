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

        vector<long long> arr(n);
        int count = 0;

        for(int i = 0; i < n; i++) {
            cin >> arr[i];
            if(arr[i] < 0) count++;

            arr[i] = abs(arr[i]);
        }

        long long sum = 0;

        sort(arr.begin(), arr.end());

        for(int i = 0; i < n; i++) sum += arr[i];

        if(count % 2 == 1) {
            sum -= 2*arr[0];
        }

        cout << sum << '\n';
    }
    return 0;
}