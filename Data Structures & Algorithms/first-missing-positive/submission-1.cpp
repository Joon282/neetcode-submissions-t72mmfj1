class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        std::unordered_set<int> freq;
        int smallest = 1; // the smallest positive number is 1
        for (int num : nums) {
            freq.insert(num);
        }   
        while (freq.contains(smallest)){
            smallest++;
        }
        return smallest;
    }
};