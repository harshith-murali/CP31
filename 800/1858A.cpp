#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define endl '\n'
#define all(x) (x).begin(), (x).end()

void solve() {
    int a , b , c;
    cin >> a >> b >> c;
    if(c & 1){
        if(b > a){
            cout << "Second" << endl;
        }else{
            cout << "First" << endl;
        }
    }else{
        if(a > b){
            cout << "First" << endl;
        }else{
            cout << "Second" << endl;
        }
    }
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