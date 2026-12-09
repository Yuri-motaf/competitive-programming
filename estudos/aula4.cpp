
/*two pointers*/
/*
- interar dois ponteiros ao longo do vetor e manter a resposta, que pode ser um valor ou um inteiro de valores dentro do array
*/




#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pii> vpii;

#define icin(x) int x; cin >> x;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define dbg(x) cout << #x << " = " << x << endl;
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define mp make_pair
#define fi first
#define se second

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fll;

/*
exercicio motivador: target sum
    dado um vetor aleatorio do tamanho n, virifique se existem dois elementos que dão uma determinada soma x
*/
void targetsum(){
    int tam; cin >> tam;
    vi vec;
    for(int i = 0; i < tam; i++){
        icin(x); vec.pb(x);
    }

    int target; cin >> target;
    sort(all(vec));
    int l = 0, r = tam - 1;

    bool work = false;
    while(l < r){ 
        int s = vec[l] + vec[r];
        if(s == target){
            work = true;
            break;
        }
        else if(s > target)
            r -= 1;
        else 
            l += 1;
    }
    if(work) cout << "work" << endl;
    else cout << "not work" << endl;
}

/*problema 2: books
    nos temos n livros enfileirados em nossa prateleira e uma quantidade t de tempo livre. cada livro tem um tempo de leitura, e queremos saber a quantidade máxima de livros que podemos ler dentro do tempo t, lendo os livros em sequencia na nossa prateleira, sendo que podemos escolher começar a partir de qualquer livro.
    Ex: n = 4
        t = 5
        livros = {3, 1, 2, 1}
*/
void books(){
    int n; cin >> n;
    int t; cin >> t;
    
    vi vec;

    for(int i = 0; i < n; i++){
        int x; cin >> x; vec.pb(x);
    }

    int l = 0, r = 0;
    int livros = 0;
    int intervalo = vec[0];
    while(r < n){
        if(intervalo > t){
            intervalo -= vec[l];
            l++;
        } else {
            livros = max(livros , r-l+1);
            r++;
            if(r < n){
                intervalo += vec[r];
            }
        }
    }

    cout << livros << endl;

}

/*couting kangaroos is fun*/
/*
    num de cangurus visiveis
*/
void cangurus(){
    icin(n);
    vi vec;
    for(int i = 0;i <n; i++){
        int x ; cin >> x; vec.pb(x);  
    }

    sort(all(vec));

    int l = 0 , r = n/2;
    int tira = 0;

    for(; l<n/2 and r < n;)
    {
        if(vec[l]*2 <= vec[r]){
            l++,r++;
            tira++;
        } else {
            r++;
        }
    }
    cout << n - tira << endl;
}


int main(){
    fastio
    
    books();

    return 0;
}
