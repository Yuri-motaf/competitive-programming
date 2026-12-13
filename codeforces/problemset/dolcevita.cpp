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

void solve()
{
    int n; cin >> n;
    ll x; cin >> x;

    vll arr;
    for(int i = 0 ;i < n ; i++){
        int k; cin >> k ; arr.pb(k);
    }

    sort(all(arr));

    ll pref = 0;
    ll asw = 0;

    for(int i = 0; i < n ; i++){
        pref += arr[i];
        if(pref > x)
            break;

        ll m = i + 1;
        asw += (x - pref) / m + 1;
    }

    cout << asw << endl;
}

int main(){
    fastio
    int t; cin >> t;
    while (t--) solve();
    
    return 0;
}
