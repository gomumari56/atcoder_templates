//reference: https://github.com/gomumari56/atcoder_templates
#include<bits/stdc++.h>
#include<atcoder/all>
#define ll long long
using namespace std;
using namespace atcoder;
using mint = modint1000000007;
int main(){
    cin.tie(nullptr);
    ios_base::sync_with_stdio(false);
    
    //fact[i]=i!を計算する
    vector<mint> fact(200000,(mint)0);
    fact[0]=(mint)1;
    fact[1]=(mint)1;
    for(ll i=2;i<(ll)(fact.size());i++){
        fact[i]=fact[i-1]*(mint)i;
    }

    //comb(n,k)=n choose k
    auto comb = [&](ll n,ll k) -> mint {
        if(n<k || n<0 || k<0){
            return (mint)0;
        }
        if(n>=(ll)(fact.size())){
            cerr << "n is too big" << endl;
            return (mint)0;
        }
        return fact[n]/(fact[n-k]*fact[k]);
    };

    ll N,K;
    cin >> N >> K;
    cout << comb(N,K).val() << endl;

    return 0;
}