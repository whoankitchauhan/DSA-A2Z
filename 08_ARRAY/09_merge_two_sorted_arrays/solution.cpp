#include <bits/stdc++.h>
using namespace std;

vector<int> mergeSorted(vector<int> a, vector<int> b) {
    vector<int> c; c.reserve(a.size()+b.size());
    int i=0,j=0;
    while(i<(int)a.size()&&j<(int)b.size()) c.push_back(a[i]<b[j]?a[i++]:b[j++]);
    while(i<(int)a.size())c.push_back(a[i++]); while(j<(int)b.size())c.push_back(b[j++]);
    return c;
}
int main() {
    for(int x:mergeSorted({1,3,5},{2,4,6}))cout<<x<<' '; cout<<"\n";
    return 0;
}