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
    int x , n , m ; cin >> x >> n >> m;
    int work = false;

    if(x<=m*10){
        work = true;
    } else {
        for(int i = 1; i <= n; i++){
            x = (x/2) + 10;
            if(x <= 0){
                work = true;
                break;
            }
        }
        x -= m*10;
        if(x <= 0)
            work = true;
    }
    
    if(!work) cout << "NO" << endl;
    else cout << "YES" << endl;
}

int main(){
    fastio
    int t; cin >> t;
    while (t--) solve();
    

    return 0;
}
