class Solution {
public:
    double myPow(double x, int n) {
        if (x == 0)
            return 0;
        if (n == 0)
            return 1;
        long power = abs((long)n);
        double value = 1;
        while (power) {
            if (power % 2) {
                value *= x;
            }
            x *= x;
            power /= 2;
        }
        return n >= 0 ? value : 1 / value;
    }
};
