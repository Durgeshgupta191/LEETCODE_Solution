// Valid Anagram
// Given two strings s and t, return true if t is an anagram of s, and false otherwise.
// by using unordered_map for frequency counting

class Solution {
public:
    bool isAnagram(string s, string t) {

        unordered_map<char, int> freq;

        // Check length
        if(s.length() != t.length()) {
            return false;
        }

        // Increase frequency
        for(char ch : s) {
            freq[ch]++;
        }

        // Decrease frequency
        for(char ch : t) {
            freq[ch]--;
        }

        // Check frequency
        for(auto it : freq) {
            if(it.second != 0) {
                return false;
            }
        }

        return true;
    }
};


//OR using vector for frequency counting
//use vector<int> freq(26, 0) instead of unordered_map<char, int> freq
class Solution {
    public:
        bool isAnagram(string s, string t) {
            // If lengths don't match, they can't be anagrams
            if (s.length() != t.length()) return false;
    
            // Frequency array for 26 letters
            vector<int> count(26, 0);
    
            // Count characters in s and t
            for (int i = 0; i < s.length(); i++) {
                count[s[i] - 'a']++;  // increase for s
                count[t[i] - 'a']--;  // decrease for t
            }
    
            // If all counts are zero, they are anagrams
            for (int c : count) {
                if (c != 0) return false;
            }
            return true;
        }
    };
    