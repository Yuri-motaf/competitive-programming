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

// int mdc(int a , int b){
//     while(b != 0){
//         int rest = a % b;
//         a = b;
//         b = rest;
//     }
//     return a;
// }

bool divideUm(ll a, ll b, ll d){
    return (a % d == 0) != (b % d == 0);
}

void solve()
{
    int a , b ; cin >> a >> b;
    if(a == b){
        cout << -1 << endl;
        return;
    }

    ll asw = LINF;

    for(ll c = 1; c * c <= a; c++){
        if(a % c == 0){
            if(divideUm(a,b,c))
                asw = min(asw , c);
            if(divideUm(a,b,a/c))
                asw = min(asw , a/c);
        }
    }
    for(ll c = 1; c * c <= b; c++){
        if(b % c == 0){
            if(divideUm(a,b,c))
                asw = min(asw , c);
            if(divideUm(a,b,b/c))
                asw = min(asw , b/c);
        }
    }

    cout << asw << endl;
}

int main(){
    fastio
    int t; cin >> t;
    while (t--) solve();
    
    return 0;
}
