class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        if (people.empty() || limit <= 0) {
            return 0;
        }
        int count = 0;
        std::sort(people.begin(), people.end());
        int left = 0;
        int right = people.size() - 1;
         while (left <= right) {
            if (limit - people[left] == people[right]) {
                count++;
                left++;
                right--;
            } else if (limit - people[left] < people[right]) {
                count++; 
                right--;
            } else {
                count++;
                left++;
                right--;
            }
        }
        return count;
    }
};