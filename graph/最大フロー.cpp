//reference: https://github.com/gomumari56/atcoder_templates
//考え方の参考: https://www.momoyama-usagi.com/entry/math-risan15#gsc.tab=0
#include<bits/stdc++.h>
#include<atcoder/all>
#define ll long long
using namespace std;
using namespace atcoder;

int main(){
    cin.tie(nullptr);
    ios_base::sync_with_stdio(false);
    
    ll N,M;
    cin >> N >> M;
    //N頂点M辺の有向グラフ

    mf_graph<ll> G(N);
    //最大フローを計算できる

    for(ll i=0;i<M;i++){
        ll a,b,c;
        cin >> a >> b >> c;
        a--;
        b--;
        G.add_edge(a,b,c);
        //辺,コストの追加
    }

    cout << G.flow(0,N-1) << endl;
    //G.flow(s,t)で, 頂点sから頂点tへの最大フローを求める

    return 0;
}