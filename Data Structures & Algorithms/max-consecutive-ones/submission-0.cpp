class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int cnt=INT_MIN;

        int i=0;
        int c=0;
        while(i<nums.size()){
            if(nums[i]==1){
                c++;
            }
            else{
                if(cnt<c){
                    cnt=c;
                }
                c=0;
            }
            i++;
        }
        if(cnt<c){
            cnt=c;
        }

        return cnt;
    }
};