#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n,k;
        cin >> n >> k;

        vector<string> a(k);
        for(int i=0;i<k;i++) cin >> a[i];

        vector<int> mask(n,0);

        for(int j=0;j<n;j++){
            int m=0;
            for(int i=0;i<k;i++){
                m |= (1<<(a[i][j]-'a'));
            }
            mask[j]=m;
        }

        vector<int> divisors;
        for(int d=1;d*d<=n;d++){
            if(n%d==0){
                divisors.push_back(d);
                if(d*d!=n) divisors.push_back(n/d);
            }
        }
        sort(divisors.begin(),divisors.end());

        int best_d=n;
        vector<int> bestCommon;

        for(int d:divisors){
            vector<int> common(d,(1<<26)-1);
            bool ok=true;
            for(int r=0;r<d;r++){
                int cm=(1<<26)-1;
                for(int j=r;j<n;j+=d){
                    cm &= mask[j];
                }
                if(cm==0){
                    ok=false;
                    break;
                }
                common[r]=cm;
            }
            if(ok){
                best_d=d;
                bestCommon=common;
                break;
            }
        }

        string res(n,'a');
        for(int r=0;r<best_d;r++){
            int cm=bestCommon[r];
            int letter=0;
            for(int c=0;c<26;c++){
                if(cm&(1<<c)){
                    letter=c;
                    break;
                }
            }
            for(int j=r;j<n;j+=best_d){
                res[j]='a'+letter;
            }
        }

        cout<<res<<"\n";
    }
}
