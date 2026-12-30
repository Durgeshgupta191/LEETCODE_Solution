class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {

        // Hash Map banayenge jisme element aur uska index store hoga
        // Key = Element, Value = Index
        unordered_map<int, int> mp;

        // Array ke sabhi elements aur unke index ko map mein store karenge
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Har operation ko one by one access karenge
        for(auto &op : operations) {

            // Purani value jisko replace karna hai
            int oldValue = op[0];

            // Nayi value jisse replace karna hai
            int newValue = op[1];

            // Hash Map ki help se oldValue ka index find karenge
            // Isse poora array traverse nahi karna padega
            int index = mp[oldValue];

            // Array mein oldValue ko newValue se replace karenge
            nums[index] = newValue;

            // Hash Map se purani value ko remove karenge
            // Kyunki ab ye value array mein exist nahi karti
            mp.erase(oldValue);

            // Nayi value ko usi index ke saath map mein store karenge
            // Taaki future operations mein iska index mil sake
            mp[newValue] = index;
        }

        // Saare operations complete hone ke baad updated array return karenge
        return nums;
    }
};