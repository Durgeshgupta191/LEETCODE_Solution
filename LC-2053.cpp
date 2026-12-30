//  LC-2053.cpp
//  find the kth distinct string in an array of strings 

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        unordered_map<string, int> freq;
        int n = arr.size();

        // Count frequency
        for (int i = 0; i < n; i++) {
            freq[arr[i]]++;
        }

        // Find kth distinct string
        for (int i = 0; i < n; i++) {

            if (freq[arr[i]] == 1) {
                k--;

                if (k == 0) {
                    return arr[i];
                }
            }
        }

        return "";
    }
};