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

ll comb(int n , int k){
    if(k < 0 || k > n) return 0;
    if(k > n - k) k = n-k;

    int res = 1;
    for(int i = 1; i <= k; i++){
        res *= (n - k + i) /i;
    }
    return res;
}

int main(){
    fastio

    icin(n);
    vll a;

    
    for(int i = 0; i < n; i++){
        ll x; cin >> x; a.pb(x);
    }

    ll asw = 0;
    ll run = 0;
    for(int i = 0; i < n; i++){
        if(i > 0 && a[i] == a[i-1]) run++;
        else run = 1;
        asw += run;
    }

    cout << asw << endl;
    
    return 0;
}
