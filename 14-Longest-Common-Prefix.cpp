class Solution {
public:
string longestCommonPrefix(vector<string>& strs) {
    if (strs.empty())
        return "";

    int    i        = 0;
    int    j        = 0;
    string solution = strs[0];

    while (i + 1 < strs.size()) {
        // Still within both strings and characters match -> move to next character
        if (j < solution.size() && j < strs[i + 1].size() && solution[j] == strs[i + 1][j]) {
            j++;
        } else {
            // Mismatch or reached the end of one of the strings:
            // 1. Trim solution at j
            solution.erase(j);
            if (solution.empty())
                return "";

            // 2. Move to the next word and reset character index
            i++;
            j = 0;
        }
    }

    return solution;
}

};