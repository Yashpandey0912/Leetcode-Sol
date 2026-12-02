class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        string output = "";

        if (strs.empty()) return "";

        int len = strs[0].size();

        for (int i = 0; i < len; i++) {
            for (int j = 1; j < n; j++) {

                if (i >= strs[j].size() || strs[0][i] != strs[j][i])
                    return output;
            }

            output += strs[0][i];
        }

        return output;
    }
};