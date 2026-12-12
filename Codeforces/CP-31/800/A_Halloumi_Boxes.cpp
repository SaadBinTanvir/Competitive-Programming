#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >>t;
    while(t--){
        int n,k;
        cin >> n >> k;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin >> a[i];
        if(k==1){
            int l=1;
            for(int i=0;i<n-1;i++){
                if(a[i]>a[i+1]){
                    l=0;
                break;}
            }
           if(l==1)cout<<"YES\n";
         else cout<<"NO\n";
        }
        else{
        cout<<"YES\n";
        }
    }

    return 0;
}
