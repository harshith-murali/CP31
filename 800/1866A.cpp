#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define endl '\n'
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    int mini = INT_MAX;
    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++){
        cin >> a[i];
        mini = min(mini, abs(a[i]));
    }
    cout << mini << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}