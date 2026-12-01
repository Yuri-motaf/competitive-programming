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
    int n;cin >> n;
    int maior = -100000;
    vi arr(200001, 0);
    for(int i = 0; i < n; i++)
    {
        int x; cin >> x;
        if(x> maior) maior = x;
        arr[x-1]++;
    }    

    int asw = 0;
    for(int i = 0; i < maior; i++){
        asw += arr[i]/2;
    }

    cout << asw/2 << endl;


}

int main(){
    fastio
    // int t; cin >> t;
    // while (t--)
     solve();
    return 0;
}
