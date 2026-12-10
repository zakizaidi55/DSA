class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int>mp;

        for(int i=0; i<nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(auto&vec: operations) {
            int num = vec[0];
            int index = mp[num];
            nums[index] = vec[1];
            mp[nums[index]] = index;
        }

        return nums;
    }
};


