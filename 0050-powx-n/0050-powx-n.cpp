class Solution {
public:
    double myPow(double x, int n) {
        long N = n; // Prevent integer overflow for INT_MIN
        return fastPow(x, N);
    }

private:
    double fastPow(double x, long n) {
        if (n == 0) return 1.0;
        if (n < 0) return 1.0 / fastPow(x, -n);
        if (n % 2 == 1) return x * fastPow(x * x, (n - 1) / 2);
        return fastPow(x * x, n / 2);
    }
};
