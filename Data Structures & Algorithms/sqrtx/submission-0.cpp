class Solution {
public:
    int mySqrt(int x) {
        long long left = 1, right = x;
        while (left <= right) {
            long long mid = left + (right - left) / 2;
            long long sqr = 1LL * mid * mid;
            if (sqr == x) {
                return mid;
            }
            else if (sqr > x) {
                right = mid - 1;
            }
            else {
                left = mid + 1;
            }
        }
        return right;
    }
};