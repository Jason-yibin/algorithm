#include <iostream>
#include<vector>
using namespace std;

int main() {
    long long n,q;
    cin>>n>>q;
    vector<long long> arr(n+1);
    arr.push_back(0);
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    vector<long long> ret(n+1);
    for(int i=1;i<=n;i++){
        ret[i]=ret[i-1]+arr[i];
    }
    while(q--){
        int left,right;
        cin>>left>>right;
        cout<<ret[right]-ret[left-1]<<endl;
    }
    return 0;
}