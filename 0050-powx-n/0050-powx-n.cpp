class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;
        
        // Compute with the original, exact x first
        double result = fastPow(x, abs(N));
        
        // Invert only once at the very end if n was negative
        return (N < 0) ? (1.0 / result) : result;
    }

private:
    double fastPow(double x, long long n) {
        if (n == 0) {
            return 1.0;
        }
        
        double half = fastPow(x, n / 2);
        
        if (n % 2 == 0) {
            return half * half;
        } else {
            return half * half * x;
        }
    }
};
