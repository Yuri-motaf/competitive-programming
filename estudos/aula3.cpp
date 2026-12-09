/*busca binaria*/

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

/*dado um vetor de v elementos ordenados, como encontrar a posição do primeiro elemento x tal que x>=y?
    {0,0,1,1,2,4,4,6,7,7,7,8,12,15,21,21}
    - fazendo de maneira linar(O(n)) é uma solução ingenua de resolver, pois não usa a ordenação do vetor ao seu favor, eliminando um elemento de cada vez.
    - na busca binaria, vamos olhar o elemento do meio e assim eliminamos metade dos elementos a cada comparação

*/
void buscabinaria()
{
    int n; cin >> n;
    vi arr;
    for(int i = 0; i < n ; i++){
        int x ; cin >> x ; arr.pb(x);
    }

    cout << "digite target: " << endl;
    
    int target ;
    cin >> target;
    
    int l = 0;
    int r = n-1;

    sort(all(arr));
    bool work = false;
    while(l <= r)
    {
        int m = (l+r)/2;
        if(arr[m] == target){
            cout << "achado" << endl;
            work = true;
            break;
        }
        else if(arr[m] > target){
            r = m - 1;
        }
        else{
            l = m + 1;
        }
    }
    if(!work)
        cout << "não achado" << endl;
}
/* 
    --->complexidade: como a cada comparação eu diminuo o tamanho do array metade pela metade , o numero de comparações que precisamos fazer no tamnaho do array por 2 para que ele fique igual a 1(caspo base do algoritmo) 
    sendo k o numero de comparações , k = log n
    assim a busca binaria é O(log N)
    mais a fundo, a complexidade é O(M * log N) , sendo M o custo de cada comparação

    ---> lower_bound e upper_bound
            São função da biblioteca que fazem uma busca binaria e retornam um iterador para a posição do elemento buscado
            lower retorna um iterador para o primeiro elemento que não é menor que x
            upper retorna um iterador para o primeiro elemento que é maior que x
            -- se todos os elementos do range buscado fizerem parte do criterio, as duas funções retornam um iterador para .end(), uma posição logo após o fim do range
            lower_bound/upper_bound(iteradorcomeco , iteradorfim, valor)

            Na pratica:

            int lb = lower_bound(x.begin(), (x).end() , 4) - x.begin();
            int ub = upper_bound(x.begin(), (x).end() , 4) - x.begin();
*/

/*BUSCA BINARIA NA RESPOSTA
    Muitos problemas , em particular os que envolvem minimizar ou maximizar algo, podem ser formulados para ser permitido resolve-los com uma busca binaria.
    
    - ex: alocação de garçons: para economizar, uma empresa precisa decidir qual é o numero minimo de garçons necessários para atender todos os clientes em um dia epecifico


*/




//*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-
/*  problema : pipoca
    dado um conjunto N de pacotes de pipocas com P pipocas em cada e lembrando que cada pacote deve ser comido inteiramente por um unico competidor, diga qual é o tempo minimo que os competidores levarão para comer todas as pipocas.


*/
void problema1()
{
    int n, c , t; cin >> n >> c >> t;
    vi pacotes;
    for(int i = 0; i < n ; i++){
        int a; cin >> a ; pacotes.pb(a);
    }
}

int main(){
    fastio
    buscabinaria();    
    return 0;
}
