class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int firstMaxElement = INT_MIN;
        int secondMaxElement = INT_MIN;

        for(int i=0; i<nums.size(); i++) {
            if(abs(nums[i]) > firstMaxElement) {
                secondMaxElement = firstMaxElement;
                firstMaxElement = abs(nums[i]);
            }

            else if(abs(nums[i]) > secondMaxElement) {
                secondMaxElement = abs(nums[i]);
            }
        }

        return 1e5 * 1LL * firstMaxElement * secondMaxElement;
    }
};


