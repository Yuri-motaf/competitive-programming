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

// }

int main(){
    fastio;

    int tam; cin >> tam;
    int x; cin >> x;

    int arr[tam];
    for(auto &i : arr) cin >> i;

    // for(auto &i : arr) cout << i;

    int corte = arr[x-1];
    // cout << corte << endl;
    int cont = 0;
    for(auto &i : arr){
        if(i >= corte && i > 0){
            cont ++;
            // cout << i << endl;
        }
    }

    cout << cont << endl;
    return 0;
}
