class Solution {
public:
unordered_map<char, string> Keypad = {
    {'2', "abc" },
    {'3', "def" },
    {'4', "ghi" },
    {'5', "jkl" },
    {'6', "mno" },
    {'7', "pqrs"},
    {'8', "tuv" },
    {'9', "wxyz"},
};

// i -> 23 -- sorted
// first i  == 2
// picked up 'a'
// recursive call to same function with i + 1
// i = 3
// picked up 'd'
// i == digits.size
//
// j -> "abc"
// k -> "def"

void generate_solution(string digits, int index, vector<string>& Solution, string temp) {
    if (index == digits.size()) {
        Solution.push_back(temp);
        return;
    }
    for (int j = 0; j < Keypad[digits[index]].size(); j++) {
        temp.push_back(Keypad[digits[index]][j]);
        generate_solution(digits, index + 1, Solution, temp);
        temp.pop_back();
    }
    return;
}

vector<string> letterCombinations(string digits) {
    string         temp;
    vector<string> Solution;
    generate_solution(digits, 0, Solution, temp);
    return Solution;
}

};