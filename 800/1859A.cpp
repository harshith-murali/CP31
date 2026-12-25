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

    int mini = *min_element(all(a));

    vector<int> b, c;

    for(int x : a){
        if(x == mini){
            b.pb(x);
        }else{
            c.pb(x);
        }
    }

    if(c.empty()){
        cout << -1 << endl;
        return;
    }

    cout << b.size() << " " << c.size() << endl;

    for(int x : b){
        cout << x << " ";
    }
    cout << endl;

    for(int x : c){
        cout << x << " ";
    }
    cout << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        solve();
    }

    return 0;
}