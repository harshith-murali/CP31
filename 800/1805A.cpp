#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define endl '\n'
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    cin >> n;

    int total_xor = 0;

    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        total_xor ^= x;
    }

    cout << (n % 2 ? total_xor : (total_xor == 0 ? 0 : -1)) << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}