//Leetcode Problem: 283. Move Zeroes
//moves all zeroes to the end of the array while maintaining the relative order of the non-zero elements.


class Solution {
public:
    void moveZeroes(vector<int>& nums) {

        int j = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] != 0) {

                swap(nums[i], nums[j]);
                j++;
            }
        }
    }
};