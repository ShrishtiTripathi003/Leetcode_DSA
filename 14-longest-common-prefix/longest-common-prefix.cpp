class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int i=0;
        sort(strs.begin(),strs.end());
        string pre="";
        int j=0;
        while(i<strs[0].size() && j<strs[strs.size()-1].size())
        {
            if(strs[0][i]==strs[strs.size()-1][j])
            {
                pre+=strs[0][i];
                i++;
                j++;
            }
            else
            {
                break;
            }
        }
        return pre;
    }
};