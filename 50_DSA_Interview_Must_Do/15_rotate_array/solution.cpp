#include <bits/stdc++.h>
using namespace std;

void reverseRange(vector<int>&a,int l,int r){while(l<r)swap(a[l++],a[r--]);}
void rotateRight(vector<int>&a,int k){if(a.empty())return;k%=a.size();reverseRange(a,0,(int)a.size()-1);reverseRange(a,0,k-1);reverseRange(a,k,(int)a.size()-1);}
int main() {
    vector<int>a={1,2,3,4,5};rotateRight(a,2);for(int x:a)cout<<x<<' ';cout<<"\n";
    return 0;
}