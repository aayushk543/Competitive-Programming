#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        long long n,k;
        cin >> n >> k;

        int parity = ((n - 1) / 2);

        //if(n == 1 || n == 2) parity = 1;

        parity %= 2;

        if(parity == 0) parity = 1;
        else parity = 0;

        int ano = n % 2;

        if(parity == 1 && (ano % 2) == 1 && k % 2 == 0) cout << "NO" << '\n';
        else if(parity == 1 && (ano % 2) == 1 && k % 2 == 1) cout << "NO" << '\n';
        else if(parity == 1 && (ano % 2) == 0 && k % 2 == 0) cout << "NO" << '\n';
        else if(parity == 1 && (ano % 2) == 0 && k % 2 == 1) cout << "YES" << '\n';
        else if(parity == 0 && (ano % 2) == 1 && k % 2 == 0) cout << "NO" << '\n';
        else if(parity == 0 && (ano % 2) == 1 && k % 2 == 1) cout << "NO" << '\n';
        else if(parity == 0 && (ano % 2) == 0 && k % 2 == 0) cout << "YES" << '\n';
        else if(parity == 0 && (ano % 2) == 0 && k % 2 == 1) cout << "YES" << '\n';
    }
    return 0;
}