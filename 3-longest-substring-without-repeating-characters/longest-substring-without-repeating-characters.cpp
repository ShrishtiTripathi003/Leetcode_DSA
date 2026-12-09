class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxL=0;
        int left=0;
        unordered_set<int> st;
        for(int right=0;right<s.size();right++)
        {
            if(st.count(s[right])==0)
            {
                st.insert(s[right]);
                maxL=max(maxL,right-left+1);
            }
            else
            {
                while(st.count(s[right]))
                {
                    st.erase(s[left]);
                    left++;
                }
                st.insert(s[right]);
            }
        }
        return maxL;
    }
};