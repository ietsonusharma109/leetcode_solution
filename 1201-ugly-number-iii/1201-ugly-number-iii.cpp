class Solution {
public:
    typedef long long ll;
    ll gcd(ll x, ll y) {
        return y == 0 ? x : gcd(y, x % y);
    }
    ll lcm(ll x, ll y) {
        return x / gcd(x, y) * y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll A = a, B = b, C = c;
        ll ab = lcm(A, B);
        ll ac = lcm(B, C);
        ll bc = lcm(A, C);
        ll abc = lcm(ab, C);

        ll lo = 1, hi = 2e9;
        while (lo < hi) {
            ll mid = lo + (hi - lo) / 2;
            ll cnt = mid / A + mid / B + mid / C
                   - mid / ab - mid / bc - mid / ac
                   + mid / abc;
            if (cnt >= n) hi = mid;
            else lo = mid + 1;
        }
        return (int)lo;  
    }
};