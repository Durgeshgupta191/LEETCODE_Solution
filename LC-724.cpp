//Leetcode Problem: 724. Find Pivot Index
//Given an array of integers nums, calculate the pivot index of this array.

class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int n = nums.size();

        int Sum = 0;       // Stores total sum of array
        int leftSum = 0;   // Stores sum of elements on left side
        int rightSum = 0;  // Stores sum of elements on right side

        // Step 1: Calculate total sum of array
        for(int i = 0; i < n; i++) {
            Sum += nums[i];
        }

        int j = 0;

        // Step 2: Check every index for pivot
        while(j < n) {

            // Calculate right side sum
            rightSum = Sum - leftSum - nums[j];

            // Check if left sum and right sum are equal
            if(rightSum == leftSum) {
                return j;  // Found pivot index
            }
            else {
                // Add current element to left sum
                leftSum += nums[j];
            }

            j++;  // Move to next index
        }

        // No pivot index found
        return -1;
    }
};