class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char,int>mpp;
        for(int i=0;i<s.length();i++)
        {
            mpp[s[i]]++;
        }
        int j;
        for(j=0;j<s.length();j++)
        {
            if (mpp[s[j]]==1)
            {
                return j;
            }
        }
        return -1;
    }
};