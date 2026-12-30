class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
         int n = nums.size();
 
        // An empty array has no unique values.
        if (n == 0) {
            return 0;
        }
 
        int uniquePosition = 1;
 
        for (int current = 1; current < n; current++) {
            /*
             * A different value means a new
             * unique element has been found.
             */
            if (nums[current] != nums[uniquePosition - 1]) {
                nums[uniquePosition] = nums[current];
                uniquePosition++;
            }
        }
 
        return uniquePosition;
        
    }
};