class Solution {
public:
    void sortColors(vector<int>& nums) {

        // Initialize three pointers
        int low = 0;
        int mid = 0;
        int high = nums.size() - 1;

        while(mid <= high) {

            // Move 0 to the left side
            if(nums[mid] == 0) {
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            }

            // Keep 1 in the middle
            else if(nums[mid] == 1) {
                mid++;
            }

            // Move 2 to the right side
            else {
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};