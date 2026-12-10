class Solution {
public:
    bool isPalindrome(string s) {
        if(s.empty())
        {
            return true;
        }
        string k="";
        int i=0;
        while(i<s.size())
        {
            if(isalnum(s[i]))
            {
                k.push_back(tolower(s[i]));
            }
            i++;
        }
        i=0;
        int j=k.size()-1;
        while(i<j)
        {
            if(k[i]==k[j])
            {
                i++;
                j--;
            }
            else
            {
                return false;
            }
        }
        return true;
    }
};