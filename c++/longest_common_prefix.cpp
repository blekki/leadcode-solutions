#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        std::string prefix = strs[0];
        std::size_t len    = strs[0].length();

        // itterate every other line and find same prefix parts
        for (std::size_t line = 1; line < strs.size(); line++) {
            if (strs[line].length() == 0) {
                return "";
            }

            for (std::size_t sym = 0; sym < len; sym++) {
                if (prefix[sym] != strs[line][sym]) {
                    len = sym;  // we found the same prefix part
                    break;      // come to the next line
                }
            }
        }

        prefix.resize(len);
        return prefix;
    }
};