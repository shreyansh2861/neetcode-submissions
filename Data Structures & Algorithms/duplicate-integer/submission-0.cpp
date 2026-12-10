class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> t;

        for(int i=0;i<nums.size();i++){
            if(t.count(nums[i])){
                return true;
            }
            else{
               t.insert(nums[i]);
            }
        }

        return false;
    }
};