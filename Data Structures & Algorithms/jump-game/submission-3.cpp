class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxReach = 0;
        int end = nums.size() - 1;
        for (int i = 0; i <= end; i ++){
            if (i > maxReach) {
                return false;
            }
            maxReach = std::max(maxReach, nums[i] + i);
            if (maxReach >= end) {
                return true;
            }
        }
        return true;
    }
};
