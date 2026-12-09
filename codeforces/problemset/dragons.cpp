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
    icin(s); icin(n);
    vector<pii> dragons;

    for(int i = 0; i < n; i++)
    {
        icin(x); icin(y);
        dragons.pb({x,y});
    }

    sort(all(dragons));

    bool work = true;
    for(int i = 0;i < n ; i++)
    {
        if(s <= dragons[i].fi)
        {
            work = false;
            break;
        } 
        else
            s+=dragons[i].se;

    }

    if(!work)
        cout << "NO" << endl;
    else 
        cout << "YES" << endl;

}

int main(){
    fastio
    // int t; cin >> t;
    // while (t--) 
        solve();
    
    return 0;
}
