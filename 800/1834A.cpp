#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define endl '\n'
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++){
        cin >> a[i];
    }

    ll pos_cnt = 0, neg_cnt = 0;
    for(int i=0; i<n; i++){
        if(a[i] == 1){
            pos_cnt++;
        }else{
            neg_cnt++;
        }
    }

    ll ops = 0;
    while(pos_cnt < neg_cnt || neg_cnt % 2 == 1){
        ops++;
        pos_cnt++;
        neg_cnt--;
    }
    cout << ops << endl;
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