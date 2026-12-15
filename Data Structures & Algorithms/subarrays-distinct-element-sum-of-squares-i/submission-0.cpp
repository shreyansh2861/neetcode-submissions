class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            unordered_set<int> h;
            for(int j=i;j<nums.size();j++){
                h.insert(nums[j]);
                int u = h.size();
                ans+= u*u;
            }
        }

        return ans;
    }
};
