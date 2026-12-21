#include <bits/stdc++.h>
using namespace std;

long long kadane(const vector<int>& a) {
    long long best=LLONG_MIN,cur=0;
    for(int x:a){cur=max<long long>(x,cur+x);best=max(best,cur);}
    return best;
}
int main() {
    cout<<kadane({-2,1,-3,4,-1,2,1,-5,4})<<"\n";
    return 0;
}