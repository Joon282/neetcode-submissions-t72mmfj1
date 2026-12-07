class Solution {
public:
    bool canJump(vector<int>& nums) {
        int i = 0;
        int end = nums.size() - 1;
        while (i < nums.size() && nums[i] != 0){
            i += nums[i];
        }
        if (i == end){
            return true;
        }
        return false;
    }
};
