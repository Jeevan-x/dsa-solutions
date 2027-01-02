class Solution {
public:
    int maximumPowerValue(int n) {
        long double res = -1e18;
        int ans = 0;

        for (int i = 0; i <= n; i++) {
            long long x = i;
            long long y = n - i;

            long double z;

            if (x == 0) {
                z = -1e18;
            }

            else {
                z = y * logl(x);
            }
            if (z > res) {
                res = z;
                ans = i;
            }
        }

        long long mod = 1e9 + 7;
        long long result = 1;
        long long x = ans;
        long long y = n - ans;

        while (y > 0) {
            if (y % 2 == 1) {
                result = (result * x) % mod;
            }
            x = (x * x) % mod;
            y /= 2;
        }
        return result;
    }
};