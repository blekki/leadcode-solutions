#include <vector>
#include <unordered_set>

class Solution {
public:
    bool containsNearbyDuplicate(std::vector<int>& nums, int k) {
        if (k == 0) {
            return false;
        }

        std::unordered_set<int> seen;
        size_t i = 0;
        
        for (auto it : nums) {
            if (seen.count(it)) {
                return true;
            } else {
                seen.insert(it);
            }

            if (seen.size() > k) {
                seen.erase(i++);
            }

        }
        return false;
    }
};