#include <bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl '\n'
#define ll long long
typedef vector<int> vi;
#define pb push_back
#define all(x) (x).begin(), (x).end()

void solve() {
    int a , b , c ; cin >> a >> b >> c;

    if(b == a + 1 && c == b + 1)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}

int main() {
    fastio;
    int t = 1;
    cin >> t; 
    while (t--) {
        solve();
    }
    return 0;
}