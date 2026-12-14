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
/*

    aula 6 - BFS(breadth first search): BUSCA EM LARGURA
    surge da necessidade de um algoritmo que descobre o menor caminho entre dois vertices, num grafo sem pesos

    - como visitamos primeiro os vertices a uma distancia d da fonte antes de visitar os vertices a uma distancia d+1, precisamos de uma estrutura que prioriza elementos que colocamos primeiros , como uma fila. para isso, usamos a queue
    sintaxe:
    queue<int> q;
    q.push
    q.front
    q.pop
    coloca no final e sempre tira o primeiro - FIFO first in, first out


    ALGORITMO DE BFS
    - criamos uma fila que contera os vertices a serem processados e nosso vetor de visitados
    - inicialmente, colocamos a fonte s na fila e a marcamos como visitada
    - enquanto a fila não estiver vazia, vamos processar a frente da nossa fila(vertice v)
        - removemos v da fila e o marcamos como visitado
        - olhamos para todos os vizinhos não vistos de v e colocamos eles na fila
    
    * menor ciclo em um grafo : cintura

*/


/*
    Problema motivador: message route  
    - dada uma rede de n computadores e m conexoes, queremos saber se é possivel enciar uma mensagem do computador 1 para o computador N. Caso seja possivel, qual o menor numero de computadores nessa rota e quais são eles?
*/

const int MAX = 1e5+10;
vector<vi> grafo(MAX);
vector<bool> visited(MAX);
vi dist(MAX , -1); //VETOR PARA CALCULAR A DISTANCIA DE UM VERTICE ATE S
vi pai(MAX , -1); //VETOR AUXILIAR PARA NOS DIZER O PRIMEIRO VERTICE QUE NOS CHAMOU NA BFS

void bfs(int s){
    queue<int> q;
    q.push(s), visited[s] = true;

    while(!q.empty()){
        int v = q.front(); 
        q.pop();

        pai[s] = s;
        for(auto u: grafo[v]){
            if(!visited[u]){
                q.push(u);
                visited[u] = true;
                pai[u] = v;
            }
        } 
    }
}

vi caminho(int v){
    vi ret;
    if(!visited[v])
        return ret;
    
    ret.pb(v);
    
    while(pai[v] != v){
        v = pai[v];
        ret.pb(v);
    }

    reverse(all(ret));

    return ret;
}

void rota_mensagem(){
    int n , m ; cin >> n >> m;

    for(int i = 0; i < n; i++)
    {
        int x , y;cin >> x >> y;
    
        grafo[x].pb(y);
        grafo[y].pb(x);
    }

    bfs(1);

    vi asw = caminho(n);
    if(asw.size() == 0) 
        cout << "IMPOSSIBLE" << endl;
    else{
        cout << asw.size() << endl;
        for(auto u : asw){
            cout << u << " ";
        }
        cout << endl;
    }

}

/*
    problema motivador : mapa
    harry ganhou um mapa e quer determinar onde hermione esta
    o mapa tem N linhas e M colunas de caracteres '.' , 'o' , ou 'H'. a posição inicial de hermione é indicada por 'o'. A letra 'H' indica uma possivel posição de hermione 


    ASSUNTO : GRID - "TABULEIRO"
    Relação com BFS: muitos problemas em grid envolvem BFS para serem resolvidos, a exmplos doq envolvem labirintos ou achar a menor distancia entre dois pontos.

    representação implicita de grafos - usando matriz de adjacencia, uma vex que toda grid pode ser vista como um grafo em que temos uma representação de vizinhança

    dica de implementação : vetor de movimentos - vamos implementar um vetor que nos diz quais são os possiveis passos que podemos tomar a partir de uma certa posição
    vector<pai<int,int>> mov = {{-1, 0} , {1,0} , {0,-1} {0 , 1}}
    
    dica de implementação : função de validação - função para ver se a posição é valida ; diversas condições podem ser aplicadas, a fim de diminuir as linhas e de modularizar o codigo 
*/
const int MAX2 = 110;
int n , m;
char matriz[MAX2][MAX2];
bool vis[MAX2][MAX2];

vector<pii> mov = {{-1, 0} , {1,0} , {0,-1} , {0 , 1}};

bool val(pii x){
    return x.fi >= 0 and x.se >= 0 and x.fi < n and x.se < m
        and matriz[x.fi][x.se] == 'H' and !vis[x.fi][x.se];
}

pii bfs2(pii s){
    queue<pii> q;
    q.push(s);
    vis[s.fi][s.se] = true;

    pii v;
    while(!q.empty()){
        v = q.front();
        q.pop();

        for(auto u : mov){
            u.fi += v.fi , u.se+= v.se;
            if(val(u)){
                q.push(u);
                vis[u.fi][u.se] = true;
            }
        }
    }

    return v;
}


void mapa(){
    cin >> n >> m ;
    for(int i = 0 ; i < n; i++){
        for(int j = 0;j < m; j++){
            cin >> matriz[i][j];
        }
    }

    pii s;
    for(int i = 0; i < n;i++){
        for(int j = 0; j < m; j++){
            if(matriz[i][j] == 'o') s = {i, j};
        }
    }

    pii asw = bfs2(s);
    cout << asw.fi+1 << " " << asw.se + 1 << endl;
}


int main(){
    fastio


    // rota_mensagem();
    mapa();
    return 0;
}
