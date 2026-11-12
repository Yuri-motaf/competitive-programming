#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pii> vpii;

#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define mp make_pair
#define fi first
#define se second

void solve() {
    int x; cin >> x;
    string s; cin >> s;
    int switches = 0;
    for(int i = 0; i < x; i++)
    {
        if(i == 0)
        {
            if(s[i] == 'B')
                switches += 1;
        }

        if(s[i] == s[i-1])
            switches += 1;
    }
    cout << switches << endl;
}

int main() {
    fastio;
    int t = 1;
    cin >> t; // Leia o número de casos de teste
    while (t--) {
        solve();
    }
    return 0;
}
