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

void solve() {
    int n; cin >> n;    
    string s; cin >> s;

    // int b = 0 , e = n-1;
    bool idn[26] = {};
    for(int i = 0; i < (n/2); i++)
    {
        int p1 = s[i] - 'a';
        int p2 = s[n-1-i] - 'a';
        
        if(p1>p2) 
            swap(p1,p2);
        for(int j = p1 + 1; j <= p2 ; j++)
            idn[j] = true;
    }

    int c = 0;
    for(int i = 0; i < 26;i++)
        c += idn[i];

    cout << c << endl;
}

int main(){
    fastio;

    int t;
    cin >> t; 
    
    while (t--)
        solve();
    
    return 0;
}
