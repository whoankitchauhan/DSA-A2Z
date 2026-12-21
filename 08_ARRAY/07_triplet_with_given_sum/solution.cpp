#include <bits/stdc++.h>
using namespace std;

bool hasTriplet(vector<int> a, int target) {
    sort(a.begin(), a.end());
    for (int i = 0; i < (int)a.size()-2; ++i) {
        int l=i+1,r=(int)a.size()-1;
        while(l<r) {
            int sum=a[i]+a[l]+a[r];
            if(sum==target)return true;
            sum<target?++l:--r;
        }
    }
    return false;
}
int main() {
    cout << boolalpha << hasTriplet({1,4,2,8,5}, 12) << "\n";
    return 0;
}