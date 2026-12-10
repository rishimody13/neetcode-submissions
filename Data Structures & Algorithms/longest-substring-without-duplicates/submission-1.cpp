class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> dict;
        int l = 0;
        int r = 0;
        int ans = 0;
        while (r<s.size()){
            while (dict.find(s[r])!=dict.end()){
                dict.erase(s[l]);
                l++;
            }
            dict.insert(s[r]);
            ans = max(ans, r-l+1);
            r++;
        }
        return ans;

    }
};
