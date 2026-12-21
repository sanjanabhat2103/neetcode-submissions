class Solution {
public:
    string convertToTitle(int columnNumber) {
        string title = "";
        while (columnNumber > 0) {
            columnNumber--;
            int rem = columnNumber % 26;
            title += (rem + 'A');
            columnNumber /= 26;
        }
        reverse(title.begin(), title.end());
        return title;
    }
};