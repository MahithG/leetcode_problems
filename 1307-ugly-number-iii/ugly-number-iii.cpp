class Solution {
public:
    long long lcmCap(long long a, long long b, long long cap) {
        long long g = gcd(a, b);
        a /= g;

        if (a > cap / b)
            return cap;

        return min(cap, a * b);
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 1LL * min({a, b, c}) * n;

        long long ab = lcmCap(a, b, high + 1);
        long long bc = lcmCap(b, c, high + 1);
        long long ac = lcmCap(a, c, high + 1);
        long long abc = lcmCap(ab, c, high + 1);

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long count = mid / a + mid / b + mid / c
                            - mid / ab - mid / bc - mid / ac
                            + mid / abc;

            if (count >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return (int)low;  // No modulo!
    }
};