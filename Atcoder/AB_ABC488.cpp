/*this was solved by saadbintanvir*/
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string a,b,c;
    cin >> a>>b>>c;

    int flag1 =1;
    int flag2=1;

    if(a[0]==c[0] || a[1]==c[0]) flag1=0;
    if(b[0]==c[1]||b[1]==c[1]) flag2=2;
    if(flag1==0&&flag2==2) cout<<"Yes\n";
    else cout<<"No\n";

    return 0;
}
