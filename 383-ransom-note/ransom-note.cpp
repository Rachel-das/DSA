class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        map<char,int>mpp1;
        map<char,int>mpp2;
        for(int i=0;i<ransomNote.size();i++)
        {
            mpp1[ransomNote[i]]++;
        }
        for(int j=0;j<magazine.size();j++)
        {
            mpp2[magazine[j]]++;
        }
        for(int k=0;k<ransomNote.size();k++)
        {
            if(mpp1[ransomNote[k]]>mpp2[ransomNote[k]])
            {
                return false;
            }
        }
        return true;
    }
};