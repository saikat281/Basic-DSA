// Array Difference using prefix sum

#include <bits/stdc++.h>
using namespace std;

int main() 
{   int q,n;
    cin>>q>>n;
    vector<int>vec(n+2,0);
    vector<int>pref(n+1);

    int l,r;

    while(q--){
        cin>>l>>r;

        vec[l]++;
        vec[r+1]--;
    }

    for(int i=1;i<=n;i++){
        pref[i] = pref[i-1] + vec[i];
    }

    for(int i=1;i<=n;i++){
        cout<<pref[i]<<" ";
    }

    return 0;
}
