class Solution {
public:
    int count(int n) {
        int num = 0;
        while (n != 0) {
            n = n & (n - 1);
            num++;
        }
        return num;
    }
    vector<int> countBits(int n) {
        vector<int> output(n + 1);
        for (int i = 0; i <= n; i++) {
            output[i] = count(i);
        }
        return output;
    }
};
