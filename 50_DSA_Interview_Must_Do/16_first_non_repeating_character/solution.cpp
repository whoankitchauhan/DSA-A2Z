#include <bits/stdc++.h>
using namespace std;

char firstUnique(const string&s){array<int,256>freq{};for(char c:s)++freq[(unsigned char)c];for(char c:s)if(freq[(unsigned char)c]==1)return c;return '#';}
int main() {
    cout<<firstUnique("leetcode")<<"\n";
    return 0;
}