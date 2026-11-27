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

// void solve()
// {
//     char x; cin >> x;

// }

int main(){
    fastio;

    int t;
    cin >> t;
    int X = 0; 
    while (t--){
        string op; cin >> op;
        if(op[2] == '+' || op[0] == '+') X++;
        if(op[2] == '-' || op[0] == '-') X--;
    }
    cout << X << endl;
    return 0;
}
