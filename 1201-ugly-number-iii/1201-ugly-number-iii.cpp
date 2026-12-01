
using ll = long long;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm(1LL * a, 1LL * b);
        ll bc = lcm(1LL * b, 1LL * c);
        ll ac = lcm(1LL * a, 1LL * c);
        ll abc = lcm(ab, 1LL * c);

        auto freq = [&](ll x) {
            return x / a + x / b + x / c - x / ab - x / bc - x / ac + x / abc;
        };

        ll lo = 1;
        ll hi = min(1LL * min({a, b, c}) * n, 2000000000LL);

        while (lo < hi) {
            ll mid = lo + (hi - lo) / 2;

            if (freq(mid) < n)
                lo = mid + 1;
            else
                hi = mid;
        }

        return (int)lo;
    }
};
