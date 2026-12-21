#include <bits/stdc++.h>
using namespace std;

vector<long long> fibonacci(int n){vector<long long>a(n);if(n>0)a[0]=0;if(n>1)a[1]=1;for(int i=2;i<n;++i)a[i]=a[i-1]+a[i-2];return a;}
int main() {
    for(long long x:fibonacci(10))cout<<x<<' ';cout<<"\n";
    return 0;
}