#include <iostream>
#include <vector>
using namespace std;

string longestCommonPrefix(vector<string>& strs);

int main() {
    vector<string> strs = {"flower", "flow", "flight"};
    cout << longestCommonPrefix(strs) << endl;
    return 0;
}

string longestCommonPrefix(vector<string>& strs) {
    string result = "";
    for (int j = 0; j < strs[0].size(); j++) {
        char current = strs[0][j];
        for (int i = 1; i < strs.size(); i++) {
            if (j >= strs[i].size() || strs[i][j] != current) {
                return result;
            }
        }
        result += current;
    }
    return result;
}