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
    int k; cin >> k;
    vi m(12);
    for(int i = 0; i < 12; i++)
    {
        int x; cin >> x;
        m[i] = x;
    }

    sort(all(m));

    int asw = 0;
    int c = 0;
    for(int i = m.size() - 1; i >= 0; i--)
    {
        if(asw < k){
            asw += m[i];
            c++;
            // dbg(m[i]);
            // dbg(asw);
            // dbg(c);
        }
        else break;
    }

    if(asw < k) cout << -1 << endl;
    else cout << c << endl;

}

int main(){
    fastio
    // int t; cin >> t;
    // while (t--) 
    solve();
    
    return 0;
}
