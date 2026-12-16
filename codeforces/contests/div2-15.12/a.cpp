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
    int n; cin >> n; ll x; cin >> x;

    vi vec(n);
    for(auto &i : vec) cin >> i;

    for(int i = 1 ; i <= n; i++){
        ll best = 0;

        for(int pos = 0 ; pos <= i; pos++){
            ll at = 0 , cust = 0;
            for(int k = 0; k <= i; k++){
                ll v;

                if (k < pos) 
                    v = vec[k];
                else if(k == pos)
                    v = x;
                else 
                    v = vec[k-1];
                
                at = max(at, v);
                cust += at;
            }
            best = max(best , cust);
        }
        cout << best << " " ;
    }
    cout << endl;
}

int main(){
    fastio
    int t; cin >> t;
    while (t--) solve();
    
    return 0;
}
