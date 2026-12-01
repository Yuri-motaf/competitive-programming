// STL e C++
/*
    stl é a biblioteca padrão do c++ nela ja são implementadas algumas estruturas de dados, funções e alguns algoritmos importantes

----vector : array com funcionalidades extras:
        pode alocar memoria automaticamente;
        pode garantir economia de espaço;
        para declarar um vetor de tipo tipo, escreve-se vector<tipo>
        ex: declarar um vector de inteiros
            vector<int> v;
        -> uma vantagem da stl é combinar quase qualquer tipo dentro de <>, por exemplo:
            vector<vector<ll>> v; -> vector de vector de longlong

        é possivel escolher o tamanho inicial do vetor com vector<int> v(n);
        pode-se tambem dizer o valor inicial dos elementos com vector<int> v(n,1), o primeiro parrametro é o tamanho e o segundo é o valor de cada elemento no incio
        para acesso, o vetor funciona igual a um array

        sintaxe:
            push_back() : coloca o elemento na ultima posição do vetor em O(1);
            size() : retorna o tamannho do objeto em O(1)
    
----pair : par de elementos que guarda dois valores(que podem ser de tipos diferentes).
        é util quando voce tem duas informações que podem ser linkadas(esq - dir; x-y; aresta - peso)
        para declarar um pair "p" que o primeiro elemento é tipo 1 e o segundo é do tipo 2, escreve-se pair<tipo1 ,tipo2> p:
            ex: pair<int , ll> p -> par de int com long long
        para tribuir escreve-se p = {valor1, valor3}

        sintaxe:
            para acessar os valores do pair, basta escrever first e second para acessar o prmieros e o segundo valor em O(1)
    
----funções max e min: compara parametros do mesmo tipo e retorna o que a função pedir
        -> da para usar com pares, ele compara o primeiro elemento de cada par e se forem iguais desempata com o segundo
        -> da para comparar mais de dois elemnetos usando chaves
    
----string :
        em resumo, string é um vector de caracteres
        usando ela, fica mais facil receber a entrada de alguns tipos de problemas

        para declara-la, basta escrever: string str;
        voce pode atribuir um valor para ela usando aspas: string str = "yuri"
        voce pode comparar duas strings com ==
        voce pode acessar e modificar a posição de uma usando [], como em um vector

        truques:
            trazer as letras para numeros, para isso é so subtrair 'a'. Isso funciona pois o char é apenas um inteiro de 8 bits(0 , 255) que corresponde a algum valor na tabela ascii
    
----set : 
        funciona de maneira semelhante ao conjunto na matematica
        --->ignora repetição 
        é uma estrutura naturalmente ordenada

        para declara-lo , basta escrever: set<tipo> set_nome
        para colocar um elemento no set, basta escrever: set_nome.insert(elemento) O(log |set_nome|)
        para retirar um elemento : set_nome.erase(elemento) O(log |set_nome|)
        para verificar se o elemento aparece: set_nome.count(elemento)

----map :
        generalização de um vetor
        permite usar um tipo qualquer como chave de acesso para algum elemento(de maneira analoga a usar um int positivo como valor de acesso para um vetor)
        é uma estrutura ordenada

        para declarar um map m1: map<tipo1(chave), tipo2(valor)> mp : map<string, int> mp
        para acessar a posição x de um inteiro: mp[x] O(log|mp|)

----função sort
        ordena os elementos em rangue. O(n.lon(n))
  
----auto:
        funcionalidade que permite declarar uma variavel sem declarar seu tipo
        torna facil iterar por set e map

        ->range-based for:
            iterar por elementos: for(auto i : v)
                                        cout << i 
            para modificar o valor original,usasse o "&" : for(auto &i : v) i = i + 1;

            uso no set:    
            set<pair<int,char>> s
            for(auto p: s) cout << p.first << p.second

            uso no map:
            map<int,char> m
            for(auto i: m) cout << i.first << i.second

----stack e queue:
        piha(LIFO) e fila(FIFO)
*/

#include <bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define dbg(x) cout << #x << " = " << x << endl;

//botas trocadas 
void problema1(){
    int n; cin >> n;

    vector<pair<int ,int>> botas(61,{0,0});

    for(int i  = 0; i < n; i++)
    {
        int tam; cin >> tam;
        char pe; cin >> pe;

        if(pe == 'E') botas[tam].first ++;
        else botas[tam].second++;
    }

    int c = 0;

    for(int i = 0; i < botas.size(); i++)
        c += min(botas[i].first, botas[i].second);

    cout << c << endl;
}
//complexidade : O(N)


//djkistra
void problema2(){
    string s;

    set<string> set;

    while(cin >> s){
        set.insert(s);
    }
    cout << set.size() << endl;
}
//complexidade : O(N logN)


//mudando valores
void problema3(){
    int n; cin >> n;
    vector<int> v(n), ordv(n);
    for(int  i = 0; i < n ; i++)
    {
        cin >> v[i];
        ordv[i] = v[i];
    }

    sort(ordv.begin(),ordv.end());

    map<int , int> novoindice;
    for(int i = 0; i < n;i++) novoindice[ordv[i]] = i;

    for(int i = 0; i < n;i++) v[i] = novoindice[v[i]];

    for(int i = 0; i < n;i++) cout << v[i] << "   " << endl;
}


int main(){
    fastio;
    
    // problema1();

    // problema2();

    // problema3();
    return 0;
}