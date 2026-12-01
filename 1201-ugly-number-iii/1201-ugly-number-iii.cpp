class Solution {
public:
    long long lcmCap(long long x, long long y, long long limit) {
        long long g = gcd(x, y);

        if (x / g > limit / y)
            return limit + 1;

        return (x / g) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long high = 2000000000LL;

        long long ab = lcmCap(a, b, high);
        long long bc = lcmCap(b, c, high);
        long long ac = lcmCap(a, c, high);
        long long abc = lcmCap(ab, c, high);

        long long low = 1;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long cnt = mid / a + mid / b + mid / c
                          - mid / ab - mid / bc - mid / ac
                          + mid / abc;

            if (cnt >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return (int)low;
    }
};