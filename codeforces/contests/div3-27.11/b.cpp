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
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define mp make_pair
#define fi first
#define se second

void solve()
{
    ll n , k , p; cin >> n >> k >> p;
    vi vec(n);
    ll tot = 0;
    for(auto &i : vec)
    {
        cin >> i;
        tot += i ;
    }
    
    sort(all(vec));
    
    ll ganho = 0, melhor = 0, custo = 0;
    for(ll i = 0; i+k <= n; i+=k)
    {
        ll bloco = 0;
        for(ll j = i; j < i + k; j++)
            bloco += vec[j];
        custo += bloco;
        ganho = p * ((i/k) + 1) - custo;
        melhor = max(melhor, ganho);
    } 

    cout << tot + melhor << endl;
}

int main(){
    fastio;

    int t; cin >> t;
    while(t--)
        solve();
    return 0;
}
