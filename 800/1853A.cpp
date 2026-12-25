#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define endl '\n'
#define all(x) (x).begin(), (x).end()
#define read(a,n) vector<int> a(n); for(auto &x : a) cin >> x

void solve() {
    int n;
    cin >> n;

    read(a,n);
    bool sorted = true;
    for(int i=0; i<n-1; i++){
        if(a[i] > a[i+1]){
            sorted = false;
            break;
        }
    }
    
    if(!sorted){
        cout << "0" << endl;
        return;
    }
    int minDiff = INT_MAX;
    for(int i=0; i<n-1; i++){
        minDiff = min(a[i+1] - a[i] , minDiff);
    }

    cout << minDiff/2 + 1 << endl;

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