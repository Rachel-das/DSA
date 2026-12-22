class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        map<int,int>mpp1;
        for(int i=0;i<nums1.size();i++)
        {
            mpp1[nums1[i]]++;
        }
        unordered_map<int,int>mpp2;
        for(int j=0;j<nums2.size();j++)
        {
            for(auto it:mpp1)
            {
                if(nums2[j]==it.first)
                {
                    mpp2[nums2[j]]++;
                }
            }
        }
        vector<int> result;
        for(auto it:mpp2)
        {
            result.push_back(it.first);
        }
        return result;
    }
};