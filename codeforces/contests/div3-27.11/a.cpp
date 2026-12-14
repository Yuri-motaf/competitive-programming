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
    int t , a , b; cin >> t >> a >> b;
    vi mo(t,0), mi(t,0);
    int i = 0;
    while(!mo[i])
    {
        mo[i] = 1;
        i = (i+a)%t;
    }
    i = 0;
    while(!mi[i])
    {
        mi[i] = 1;
        i = (i+b)%t;
    }
    int c = 0;
    
    for(int k = 0; k < t;k++)
        if(mo[k] && mi[k]) c++;

    cout << c << endl;
}

int main(){
    fastio;

    int t; cin >> t;
    while(t--)
        solve();
    return 0;
}
