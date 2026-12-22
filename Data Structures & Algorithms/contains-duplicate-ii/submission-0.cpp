class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> seen;
        int j = 0;
        for (int i = 0; i<nums.size(); i++){
            if (seen.find(nums[i])!=seen.end()){
                j = seen[nums[i]];
                if (abs(i-j)<=k){
                    return true;
                }
            }
            
            seen[nums[i]] = i;
            
        }
        return false;
        
    }
};