//reference: https://github.com/gomumari56/atcoder_templates
#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    cin.tie(nullptr);
    ios_base::sync_with_stdio(false);
    
    deque<ll> Q;

    //先頭への追加
    Q.push_front(3);

    //末尾への追加
    Q.push_back(5);

    //先頭の取り出し
    cout << Q.front() << endl;
    Q.pop_front();

    //末尾の取り出し
    cout << Q.back() << endl;
    Q.pop_back();

    return 0;
}