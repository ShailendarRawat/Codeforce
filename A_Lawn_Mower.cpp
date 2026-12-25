#include<iostream>

using namespace std;

int main(){
ios::sync_with_stdio(false);
cin.tie(NULL);

int t;
cin >> t;
while (t--){
    long long n , w;
    cin >> n >> w;
    
        long long keep = (n+w)/(w+1);
     long long removed = n - keep;
    cout << removed << "\n";

}
return 0;

}