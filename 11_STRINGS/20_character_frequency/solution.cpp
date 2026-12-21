#include <bits/stdc++.h>
using namespace std;

void printFrequency(const string&s){array<int,256>freq{};for(char c:s)++freq[(unsigned char)c];for(int i=0;i<256;++i)if(freq[i])cout<<(char)i<<":"<<freq[i]<<" ";cout<<"\n";}
int main() {
    printFrequency("banana");
    return 0;
}