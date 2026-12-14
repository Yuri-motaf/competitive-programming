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

vector<string> g;
int r , c ;

int dx[4] = {-1,1,0,0};
int dy[4] = {0,0,-1,1};

bool verificaradj(int posI , int posJ){
 for(int d = 0; d < 4; d++){
        int ni = posI + dx[d];
        int nj = posJ + dy[d];
        if(ni < 0 || ni >= r || nj < 0 || nj >= c) continue;
        if(g[ni][nj] == 'W') return true;
    }
    return false;}

int main(){
    fastio

     cin >> r >> c;
    for(int i = 0; i < r; i++){
        string s ; cin >> s, g.pb(s);
    }

    bool work = true;

    for(int i = 0; i < r; i++ ){
        for(int j = 0; j < c; j++){
            if(g[i][j] == 'S' and verificaradj(i , j)){
                work = false;
                break;
            }
        }
    }
    if(!work) cout << "No" << endl;
    else{
        cout << "Yes" << endl;
        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                if(g[i][j] == '.') g[i][j] = 'D';
            }
            cout << g[i] << "\n";
        }
    }

    return 0;
}
