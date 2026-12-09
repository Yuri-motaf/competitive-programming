/*guloso*/
/*
    imagine que vc tem um problema de otimização sobre um conjunto de elementos(maximizar um somatiro, descobrir o menor inteiro, ect)
    mas a parte mais importante, voce pode fazer escolhas sobre os quais elementos constituirão sua resposta
    Aquilo que o guloso faz é realizar escolhas localmente ótimas de maneira que essas se combinem em uma solução globalmente otima.
    na maioria dos casos, gulosos da para serem resolvidos de maneira linar ou logaritma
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

#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define dbg(x) cout << #x << " = " << x << endl;
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define mp make_pair
#define fi first
#define se second

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fll;

//queremos representar um numero n como um somatorio de k fatoriais, de forma a minimizar k
/*
    observações:
        - o valor de a! não pode ser escrito mais que a vezes
        - escolhendo gulosamente, o otimo local é sempre escolher o maior fatorial
*/
void problema1()
{
    int n; cin >> n;
    vi fat(11);
    fat[0] = 1;
    for(int i = 1 ; i <= 10; i++) fat[i] = fat[i-1]*i;

    int asw = 0;
    for(int i = 10; i > 0;i--)
    {
        int at = n/fat[i];
        asw += at;
        n -= at*fat[i];
    }
        cout << asw << endl;
}

//restaurant
/*  
    Existe uma série de problemas gulosos que são baseados em ordenar os elementos de como eles forem representados
        exemplos:
            vetor de numeros: ordenar de forma crescente/decrescentes e, sempre que possivel, adicionando os valores na respostas
            vetor de palavras : ordenar lexicograficamente
            vetor de pares : ordenar pela diferença (second-first), ordenar pelo primeiro/ segundo elemento ; ordenar por alguma formula f(x,y)

    -->aquilo que importa é deixar seu vetor propicio às suas escolhas gulosas funcionarem

    como garantir que sua resposta é otima: prova
        -  digamos que alfuem afirme que possui uma resposta melhor que a nossa
        - nesse caso, assuma que antes de uma certa posição i, ele escolher os mesmos intervalos da nossa resposta, ou seja , essa é a primeira posiççao que ele fez uma escolha diferente
        - sendo assim, esse intervalo termina depois do nosso. nesse caso, substitui-lo pela nossa escolha ainda garante o mesmo resultado, pois ainda nçao estamos criando nenhuma interseção.
        - logo, nossa resposta é no minimo tão boa e , assim , nçao existe solução melhor 

*/

bool cmp(pii a, pii b) //comparador pelo segundo elemento 
{
    if(a.se != b.se) 
        return a.se < b.se;
    else
        return a.fi < b.fi;
}
void problema2()
{
    int n; cin >> n;
    vector<pii> intervalos(n);
    for(int i = 0 ; i < n ; i++){
        cin >> intervalos[i].fi >> intervalos[i].se; 
    }

    sort(all(intervalos) , cmp);
    
    int asw = 0;
    int fim = -1;
    for(int i = 0; i < n; i++){
        if(intervalos[i].fi > fim)
        {
            fim = intervalos[i].se;
            asw ++;
        }
    }
    // for(int i = 0; i < n;i++){
    //     dbg(intervalos[i].fi);
    //     dbg(intervalos[i].se);
    // }
    
    cout << asw << endl;
}

/*corredor*/
/*
dada um vetor, qual a maior soma subsequente dele
    - se o vetor for todo positivo, a soma será a soma de todos os vetores
    - se o vator for todo negativo, a resposta será o maior elemento dele
*/
void problema3()
{
    int n; cin >> n;
    
    vi vec;

    for(int i = 0; i < n; i++){
        int x; cin >> x; vec.pb(x);
    }

    
    int soma_ant = -INF;
    int asw = -INF;

    for(int i = 0; i < n; i++){
        if(soma_ant < 0) soma_ant = 0;

        soma_ant += vec[i];

        asw = max(soma_ant , asw);

    }

    cout << asw << endl;
}



int main(){
    // problema1();
    
    // problema2();

    problema3();
    return 0;
}

