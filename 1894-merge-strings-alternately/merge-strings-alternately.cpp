class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i=0;
        int j=0;
        string k="";
        while(i<word1.size() && j<word2.size())
        {
            k.push_back(word1[i]);
            k.push_back(word2[j]);
            i++;
            j++;
        }
        while(i<word1.size())
        {
            k.push_back(word1[i]);
            i++;
        }
        while(j<word2.size())
        {
            k.push_back(word2[j]);
            j++;
        }
        return k;
    }
};