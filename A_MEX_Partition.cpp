#include<iostream>
#include<vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--){
        int n;
        cin >> n;

        vector<int> cnt(101, 0);
        for(int i = 0; i< n; i++){
        int x;
        cin >> x;
        cnt[x]++;
}
int mex = 0;
while(mex <= 100 && cnt[mex] > 0){
    mex++;
}
cout << mex << "\n";
    }
return 0;
}