
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];

            if (mp.find(num) != mp.end()) {
                return true;
            }
            mp[num] = 1;
        }

        return false;
    }
};
