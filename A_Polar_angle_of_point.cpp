#include<bits/stdc++.h>
#include<cmath>
using namespace std;
const double PI=acos(-1.0);
void solve(){
    int x,y;cin>>x>>y;
    double ang=atan2(y,x);
    if(ang<0) ang+=2*PI;
    cout<<fixed<<setprecision(5)<<ang<<endl;
}
int main(){
    freopen("angle1.in", "r", stdin);
    freopen("angle1.out", "w", stdout);
    int tt=1;
    while(tt--){
        solve();
    }
    return 0;
}