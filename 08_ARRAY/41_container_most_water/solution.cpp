#include <bits/stdc++.h>
using namespace std;

int maxArea(const vector<int>&h){int l=0,r=(int)h.size()-1,ans=0;while(l<r){ans=max(ans,(r-l)*min(h[l],h[r]));h[l]<h[r]?++l:--r;}return ans;}
int main() {
    cout<<maxArea({1,8,6,2,5,4,8,3,7})<<"\n";
    return 0;
}