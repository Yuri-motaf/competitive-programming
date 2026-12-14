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

// introdução a grafos e DFS
/*
    - para resolver problemas, é conviniente abstrair e extrair apenas as partes certas
    - com frequencia, um problema pode ser descrito como elemento e suas relações entre eles
    - forma de modelação de problemas
    - pontos - elementos ; são chamados de vertices
    - ligações - relações entre elementos; são chamados de arestas 


    grafo que liga v -> w se v esta contido em w

    definição formal: um grafo não direcionado G é um par de conjuntos G = (V , E), sendo V um conjunto de vertices(pontos)  e E um conjunto de arestas(linhas). As arestas serão representadas como um conjunto de 2 elementos. as arestas são representadas como um conjunto de 2 elementos.
    ex:           2----1----0
                  |    |            V = { 0 , 1 , 2 , 3 , 4}
                  |    |            A = {{0,1} , {1,2} , {1,4} , {4,3} , {3,2}}
                  3----4  

    -> Um caminho P de X0 a Xk é um grafo não vazio da forma V = { X0 , X1 , X2 ... Xk} e E = {...} em que todos os xi são distintos. O comprimento de um caminho é definido como o numero de arestas em E.
    
    -> ciclo : sendo P um caminho de x p k com o comprimento maior ou igual a dois, um ciclo vai ser definido como P + {Xk + X0}(adiciona uma aresta, fechando o ciclo)
        sendo P um caminho de 3 p 4 com comprimento 3;
        V(P) = {3,2,1,4}
        E(P) = {{3,2},{2,1},{1,4}}
        V(C) = {3,2,1,4}
        E(C) = {{3,2},{2,1},{1,4},{7,6}} -> {7,6} é a nova aresta que fecha o ciclo
    
    -> Conectividade : Um grafo G é dito conexo se para todo par de vertices v , w pertencente a G, existe um caminho em G de v p w e desconexo caso contrario -----> a partir de um vertice da para chegar em todos outros, senão desconexo

        Um subgrafo conexo maximal de um grafo G é chamado componente conexo 
*/

/*          ALGORITMO DE DFS
    É  util saber, para um vertice v pertencente a G,se para vertices e pertencente a G, existe um caminho de v para w
    dessa necessidade surge o DFS, que representa uma busca em profundidade
    A ideia é começar a busca de v e, enquanto tiver vertices alcançáveis ainda não visitados, continuar percorrendo o grafo, andando de vizinho em vizinho sucessivamente
    
    PSEUDOCODIGO:
    DFS(vertice v){
        visitado[v] = verdadeiro

        para todo vizinho w de v;
            se w ainda não foi visitado
                DFS(w);
    }
*/

/*      LISTA DE ADJACENCIA
    lista de adjacencia: é natural guardar, para cada vertice, os vertices que podem atingir por meio de uma aresta. a esses vertices damos o nomes de vizinhos e definimos o numero de vizinhos de um vertice como seu grau
    podemos usar um vector<vector<int>> para guardar os vizinhos de cada vertice. desta forma podemos representar um grafo em O(|V| + |E|) de memoria

*/

/*          ARVORES

    Um grafo conexo acíclico(sem ciclos) é chamado de árvore - 
    Em uma arvore, os vertices de grau 1 são chamados de folhas -????
    uma arvore pode ser enraizada em algum vértice chamado de raiz da arvore
    os vertices conectados por uma aresta são chamados de pais e filhos, os pais são os vertices mais perto da raiz 

    afirmações equivalentes que indicam que o grafo é uma arvore arvores:
    - g é uma arvore
    - g é um grafo conexo aciclico
    - g é um grafo conexo e |E(G)| = |V(G)| - 1
    - g é um grafo em que para todo v,w pertencente a g existe exatamente um caminho de v para w
    - g é conexo e tirar qualquer aresta de g torna ele disconexo
    - g não tem ciclos, mas qualquer aresta de colocar em g cria um ciclo

*/

/*problema motivador : GINCANA
Uma sala de N alunos numerados de 1 a N, temos M relações de amizade - a qual é dada na forma de um par (i,j) que indica que tatno o i é amigo de j quanto j é amigo de i- . A professora quer separar a sala de maneira a ter o maximo de times possiveis . responda quantos times a professora pode formar, ela não quer separar dois amigos.

*/
const int MAX = 1e3+10;
vector<vi> g1(MAX);
vector<bool> vis1(MAX);

void dfs(int v){
    vis1[v] = true;

    for(auto w : g1[v]){
        if(!vis1[w])
            dfs(w);
    }
}

void gincana(){
    int n , m ; cin >> n >> m;

    for(int k = 1; k <=m; k++){
        int i , j ; cin >> i >> j;
        
        g1[i].pb(j);
        g1[j].pb(i);
    }
    
    int times = 0;

    for(int i = 1; i <= n; i++){
        if(!vis1[i]){
            dfs(i);
            times++;
        }
    }

    cout << times << endl;
}

/*problema motivador arvores : longest path in a tree*/
/*
    dada uma arvore com n vertices compute a maior distancia nessa arvore(diametro)
    
    - dfs não funciona para o menor caminho, mas em uma arvore há apenas um caminho
    - logo qualquer caminho que acharmos sera o menor
    - o algoritmo para achar o diametro é guloso e simples, acha a distancia de todos os vertices a partir de um vertice qualquer v, acher o vertice u mais distante de v, o diametro vai ser a distancia do vertice mais distante de u  
*/


const int MAX2 = 1e4+10;
vector<vi> g2(MAX2);
int dist[MAX2];

void dfs2(int v){
    for(auto w: g2[v]){
        if(dist[w] == -1){
            dist[w] = dist[v] + 1;
            dfs2(w);
        }
    }
}

void diametro_na_arvore(){
    int n ; cin >> n;
    for(int i = 0; i <n-1; i++){
        int u, v ; cin >> u >> v;
        u--,v--;
        g2[u].pb(v);
        g2[v].pb(u);    
    }

    memset(dist , -1 , sizeof dist);
    
    dist[0] = 0;
    dfs2(0);

    int pos = -1 , distmax = -1;
    
    for(int i = 0 ; i < n; i++){
        if(dist[i] > distmax) {
            distmax = dist[i];
            pos = i;
        }
    }

    memset(dist , -1 , sizeof dist);
    dist[pos] = 0;
    dfs2(pos);

    int diametro  = 0;
    for(int i = 0; i< n; i++){
        diametro = max(diametro , dist[i]);
    }

    cout << diametro << endl;
}



int main(){
    fastio
    
    // gincana();
    diametro_na_arvore();
    return 0;
}
