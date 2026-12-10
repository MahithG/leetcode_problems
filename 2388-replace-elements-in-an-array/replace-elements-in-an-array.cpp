
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;
        mp.reserve(nums.size() + operations.size());

        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for (const auto& op : operations) {

            int oldVal = op[0];
            int newVal = op[1];

            int idx = mp.find(oldVal)->second;

            nums[idx] = newVal;

            mp.erase(oldVal);
            mp[newVal] = idx;
        }

        return nums;
    }
};
