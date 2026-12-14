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
#define fi first
#define se second

void solve()
{
    icin(n)
    vi a(n);
    for(auto &x:a) cin >> x;

    map<int , int> last;
    int l = 0;
    int asw = 0;

    for(int i = 0; i < n; i++){
        
        int p;
        if(last.count(a[i])) 
            p = last[a[i]];
        else 
            p = -1;
        
        if(p >= l) asw++;
        if(l > 0 && a[l-1] == a[i]) asw++;

        l = max(l, p+1);
        last[a[i]] = i;
    }

    cout << asw << endl;
}

int main(){
    fastio
    int t; cin >> t;
    while (t--) solve();
    
    return 0;
}
