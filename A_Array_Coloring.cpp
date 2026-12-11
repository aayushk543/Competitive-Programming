#include<bits/stdc++.h>
using namespace std;

int curr = 0;

bool f(vector<int>& arr, int index, int prev) {
    int n = arr.size();

    if(index == n) return false;

    if(prev != 0 && (curr - prev) % 2 == prev % 2) return true;

    return f(arr, index + 1, prev + arr[index]) || f(arr, index + 1, prev);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;

        vector<int> arr;
        int sum = 0;

        bool flag_odd = false;
        bool flag_even = false;

        for(int i = 0; i < n; i++) {
            int curr;
            cin >> curr;

            sum += curr;

            if(curr % 2 == 0) flag_even = true;
            else flag_odd = true;

            arr.push_back(curr);
        }

        curr = sum;

        if(sum % 2 == 1) cout << "NO" << '\n';
        else {
            cout << "YES" << '\n';
        }


    }
    return 0;
}