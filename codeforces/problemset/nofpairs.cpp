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

ll contar(vll &arr , ll valor){
    int i = 0; int j = (int)arr.size() - 1;
    ll c = 0;
    while(i < j){
        if((arr[i] + arr[j]) <= valor){
            c += j - i;
            i++;
        } else {
            j--;
        }
    }
    return c;
}

void solve()
{
    icin(n);
    ll l , r ; cin >> l >> r;

    vll arr;

    for(int i = 0; i < n; i++){
        icin(x); arr.pb(x);
    }

    sort(all(arr));

    cout << contar(arr , r) - contar(arr , l-1) << endl;
}

int main(){
    fastio
    int t; cin >> t;
    while (t--) solve();
    
    return 0;
}
