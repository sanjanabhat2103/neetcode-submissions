class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> countOut(n + 1, 0);
        vector<int> countIn(n + 1, 0);
        for (auto& t : trust) {
            int u = t[0];
            int v = t[1];
            countOut[u]++;
            countIn[v]++;
        }
        for (int i = 1; i <= n; i++) {
            if (countOut[i] == 0 && countIn[i] == n - 1) {
                return i;
            }
        }
        return -1;
    }
};