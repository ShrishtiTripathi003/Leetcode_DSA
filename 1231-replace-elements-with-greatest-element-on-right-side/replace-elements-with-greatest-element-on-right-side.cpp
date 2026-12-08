class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
       
        for(int i=0;i<arr.size();i++)
        {
            int maxi=INT_MIN;
            for(int j=i+1;j<arr.size();j++)
            {
                maxi=max(maxi,arr[j]);
            }
            if(i==arr.size()-1)
            {
                arr[i]=-1;
            }
            else
            {
                arr[i]=maxi;
            }
        }
        return arr;
    }
};