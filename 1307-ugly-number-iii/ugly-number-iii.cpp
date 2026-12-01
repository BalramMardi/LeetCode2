class Solution {
public:
    long long getLcm(long long a, long long b) {
        return (a / __gcd(a, b)) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = getLcm(a, b);
        long long bc = getLcm(b, c);
        long long ac = getLcm(a, c);
        long long abc = getLcm(ab, c);

        long long low = 1, high = 2e9;
        while (low < high) {
            long long mid = low + (high - low) / 2;
            long long cnt = mid / a + mid / b + mid / c
                          - mid / ab - mid / bc - mid / ac
                          + mid / abc;
            if (cnt >= n) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};