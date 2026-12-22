class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> seen;
        seen.reserve(nums.size());
        for (int x : nums){
            if (seen.count(x) > 0){
                return true;
            }
            seen.insert(x);
            
        }
        return false;
        
    }
};