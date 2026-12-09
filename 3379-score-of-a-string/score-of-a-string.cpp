class Solution {
public:
    int scoreOfString(string s) {
        int sum=0;
        for(int i=0;i<s.size();i++)
        {
            int diff=0;
            if(i+1<s.size())
            {
                diff=abs((s[i]-'a')-(s[i+1]-'a'));
                sum=sum+diff;
            }
        }
        return sum;
    }
};