#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define endl '\n'
#define all(x) (x).begin(), (x).end()

void solve() {
    int x,k;
    cin >> x >> k;

    if(x % k == 0){
        cout << 2 << endl << 1 << " " << x-1 << endl;
        return;
    }

    cout << 1 << endl << x << endl;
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