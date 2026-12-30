class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
         //append nums2 to nums1  in place of 0's
        for(int i = 0;i<nums2.size();i++){
            nums1[m]=nums2[i];
                m=m+1;
        }
        //sort the final nums1
        sort(nums1.begin(),nums1.end());
    }
};

// Both are correct but first one is shorter


class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1;      // Last element of nums1
        int j = n - 1;      // Last element of nums2
        int k = m + n - 1;  // Last position of nums1

        while (i >= 0 && j >= 0) {
            if (nums1[i] > nums2[j]) {
                nums1[k] = nums1[i];
                i--;
            } else {
                nums1[k] = nums2[j];
                j--;
            }
            k--;
        }

        // Copy remaining elements from nums2
        while (j >= 0) {
            nums1[k] = nums2[j];
            j--;
            k--;
        }
    }
};