//reference: https://github.com/gomumari56/atcoder_templates
#include<bits/stdc++.h>
#define ll long long
using namespace std;

// 約数列挙
vector<ll> calc_divisor(ll n) {
    vector<ll> res;
    for(ll i=1;i*i<=n;++i){
        if(n%i==0){
            res.push_back(i);
            ll j=n/i;
            if(j!=i)res.push_back(j);
        }
    }
    sort(res.begin(),res.end());
    return res;
}

int main(){
    cin.tie(nullptr);
    ios_base::sync_with_stdio(false);
    
    ll N;
    cin >> N;

    auto div=calc_divisor(N);
    
    for(auto p:div){
        cout << p << " ";
    }
    cout << endl;

    return 0;
}