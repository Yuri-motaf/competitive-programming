#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
typedef vector<int> vi;

#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define icin(x) int x; cin >> x;
#define dbg(x) cout << #x << " = " << x << endl;
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define fi first
#define se second

void solve()
{
    icin(n)  icin(k)

    if(k > n+1){
        cout << "NO" << endl;
        return;
    }

    cout << "YES" << endl;
    cout << n+1 << endl;
    cout << 1 ;
    for(int i = 0 ; i < n; i++){
        cout << " " << (3LL << i);
    }
    cout << endl;
}

int main(){
    fastio
    int t; cin >> t;
    while (t--) solve();
    
    return 0;
}
