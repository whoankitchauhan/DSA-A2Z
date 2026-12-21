#include <bits/stdc++.h>
using namespace std;

void sort01(vector<int>& a) {
    int low = 0, high = (int)a.size() - 1;
    while (low <= high) {
        if (a[low] == 0) ++low;
        else swap(a[low], a[high--]);
    }
}
int main() {
    vector<int>a={1,0,1,0,1,0}; sort01(a); for(int x:a)cout<<x<<' '; cout<<"\n";
    return 0;
}