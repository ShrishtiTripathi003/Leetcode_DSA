class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int maxsum=nums[0];
        int minsum=nums[0];
        int a1=nums[0];
        int a2=nums[0];
        int total=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            a1=max(nums[i],a1+nums[i]);
            maxsum=max(a1,maxsum);
            a2=min(nums[i],a2+nums[i]);
            minsum=min(a2,minsum);
            total+=nums[i];
        }
        int circularsum=total-minsum;
        if(circularsum==0)
        {
            return maxsum;
        }
        return max(maxsum,circularsum);
    }
};