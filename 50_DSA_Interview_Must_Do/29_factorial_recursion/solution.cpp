#include <bits/stdc++.h>
using namespace std;

unsigned long long factorial(int n){if(n<=1)return 1;return (unsigned long long)n*factorial(n-1);}
int main() {
    cout<<factorial(6)<< "\n";
    return 0;
}