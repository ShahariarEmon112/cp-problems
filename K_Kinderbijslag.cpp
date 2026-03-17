#include <bits/stdc++.h>
using namespace std;
#define FASTIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define ll long long

void solve(){
    int t;cin>>t;
    for(int i=1;i<=t;i++){
        cout<<"Case "<<i<<": ";
        ll m,p,n;cin>>m>>p>>n;
        ll mul=m*100;
        if(mul>=(p*n)) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}
int main()
{
    
    FASTIO;
    solve();
}
