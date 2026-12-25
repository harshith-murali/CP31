#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define endl '\n'
#define all(x) (x).begin(), (x).end()

void solve() {
    // maximum consecutive 0's
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++) cin >> a[i];

    int cnt = 0 , maxi = INT_MIN;
    for(int i=0; i<n; i++){
        if(a[i] == 0){
            cnt++;
            maxi = max(maxi , cnt);
        }else{
            cnt = 0;
        }
    }
    cout << (maxi == INT_MIN ? 0 : maxi) << endl;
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