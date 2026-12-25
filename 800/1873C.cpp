#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define endl '\n'
#define all(x) (x).begin(), (x).end()

void solve() {

    vector<vector<int>> gridScores = {
        {1,1,1,1,1,1,1,1,1,1},
        {1,2,2,2,2,2,2,2,2,1},
        {1,2,3,3,3,3,3,3,2,1},
        {1,2,3,4,4,4,4,3,2,1},
        {1,2,3,4,5,5,4,3,2,1},
        {1,2,3,4,5,5,4,3,2,1},
        {1,2,3,4,4,4,4,3,2,1},
        {1,2,3,3,3,3,3,3,2,1},
        {1,2,2,2,2,2,2,2,2,1},
        {1,1,1,1,1,1,1,1,1,1}
    };

    vector<string> v(10, string(10, '.'));    
    for(int i=0; i<10; i++){
        string s;
        cin >> s;
        for(int j=0; j<10; j++){
            v[i][j] = s[j];
        }
    }

    int totalScore = 0;
    for(int i=0; i<10; i++){
        string s = v[i];
        for(int j=0; j<10; j++){
            if(s[j] == 'X'){
                totalScore += gridScores[i][j];
            }
        }
    }
    cout << totalScore << endl;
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