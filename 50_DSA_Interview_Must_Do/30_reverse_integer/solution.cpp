#include <bits/stdc++.h>
using namespace std;

int reverseInteger(int x){int ans=0;while(x){int d=x%10;x/=10;if(ans>INT_MAX/10||(ans==INT_MAX/10&&d>7))return 0;if(ans<INT_MIN/10||(ans==INT_MIN/10&&d<-8))return 0;ans=ans*10+d;}return ans;}
int main() {
    cout<<reverseInteger(-123)<< "\n";
    return 0;
}