class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> seen;
        return check(n, seen);
    }

    bool check(int n, unordered_set<int> &seen) {
        if (n == 1)
            return true;
        int sum = 0;
        if (seen.count(n))
            return false;
        seen.insert(n);
        while (n) {
            int digit = n % 10;
            n /= 10;
            sum += digit * digit;
        }
        return check(sum, seen);
    }
};
