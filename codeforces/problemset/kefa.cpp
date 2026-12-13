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
#define icin(x) int x; cin >> x;
#define dbg(x) cout << #x << " = " << x << endl;
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define mp make_pair
#define fi first
#define se second

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fll;

// void solve()
// {

// }

int main(){
    fastio
    // while (t--) solve();

    int n; cin >> n;
    int maxlen = 1;
    int curlen = 1;
    int prev; cin >> prev;
    for(int i = 1; i < n; i++){
        int cur; cin >> cur;
        if(cur >= prev){
            curlen++;
            maxlen = max(maxlen, curlen);
        } else {
            curlen = 1;
        }
        prev = cur;
    }

    cout << maxlen << endl;
    return 0;
}
