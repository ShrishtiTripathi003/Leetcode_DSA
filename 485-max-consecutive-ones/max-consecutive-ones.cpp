class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            int count=0;
            while(i<nums.size() && nums[i]==1)
            {
                count++;
                i++;
            }
            maxi=max(maxi,count);
        }
        return maxi;
    }
};