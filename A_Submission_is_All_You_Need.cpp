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
            sum += arr[i];
        }

        sort(arr.begin(), arr.end());

        int num_0 = 0, num_1 = 0;

        for(int i = 0; i < n; i++) {
            if(arr[i] == 0) num_0++;
            else if(arr[i] == 1) num_1++;
        }

        int mini = min(num_0, num_1);

        cout << sum + num_0 << '\n';
    }
    return 0;
}