#include<bits/stdc++.h>
using namespace std;
#define ll long long


int MOD = 1e9+7;
ll power(ll base, ll exp,ll MOD) {
    ll res=1;
    base%=MOD;
    while (exp>0) {
        if (exp%2==1) res=(res*base)%MOD;
        base=(base*base)%MOD;
        exp/=2;
    }
    return res;
}
ll modInverse(ll num){
    return power(num,MOD-2,MOD);
}
void solve(){
    //a= 1e5
    //b = 1e5 + 1
    //a*b -> 10000100000 -> 99930
    ll a = 1e5;
    ll b = 1e5+1; 
    ll num = (a*b)%MOD;
    ll b_new = (num*modInverse(a))%MOD;
    cout<<b_new<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t = 1;
    // cin>>t;
    while(t--){
        solve();
    }
}