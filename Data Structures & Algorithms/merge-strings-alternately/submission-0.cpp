class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string merged = "";
        int minLength = min(word1.length(), word2.length());
        for (int i = 0; i < minLength; i++) {
            merged += word1[i];
            merged += word2[i];
        }
        merged += word1.substr(minLength);
        merged += word2.substr(minLength);
        return merged;
    }
};