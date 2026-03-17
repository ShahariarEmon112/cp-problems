#include <bits/stdc++.h>
#include<math.h>
using namespace std;
#define FASTIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define ll long long
typedef long double ld;
typedef unsigned ll ul;

void solve(){
    int ax,ay,bx,by;cin>>ax>>ay>>bx>>by;
    double dot=(ax*bx)+(ay*by);
    double la=sqrt((ax*ax)+(ay*ay));
    double lb=sqrt((bx*bx)+(by*by));
    double ans=dot/(la*lb);
    double angle=acos(ans);
    cout<<fixed<<setprecision(5)<<angle<<endl;
}
int main()
{
    
    FASTIO;int tt=1;//cin>>tt;
    freopen("angle2.in", "r", stdin);
    freopen("angle2.out", "w", stdout);
    while(tt--){
        solve();
    }
}
