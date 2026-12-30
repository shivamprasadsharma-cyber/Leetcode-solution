class Solution {
public:
    string oddString(vector<string>& words) {
        int n = words.size();
        vector<vector<int>> diff(n);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j + 1 < words[i].size(); j++) {
                diff[i].push_back(words[i][j + 1] - words[i][j]);
            }
        }

        int normalIndex = (diff[0] == diff[1]) ? 0 : 2;

        for (int i = 0; i < n; i++) {
            if (diff[i] != diff[normalIndex]) {
                return words[i];
            }
        }

        return "";
    }
};