/*choose two numbers*/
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
    int a; cin >> a;
    vi va(a);
    for(auto &i : va)cin >> i;
    
    int b; cin >> b;
    vi vb(b);
    for(auto &i : vb)cin >> i;

    sort(all(va));
    sort(all(vb));

    cout << va[a-1] << " " <<  vb[b-1] << endl;
}

int main(){
    fastio
    // int t; cin >> t;
    // while (t--) 
        solve();
    
    return 0;
}
