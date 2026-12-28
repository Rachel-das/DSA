class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int>v(2*n);
        for(int i=0,j=0;i<nums.size(),j<n;j++)
        {
            v[i]=nums[j];
            v[i+1]=nums[j+n];
            i=i+2;
        }
        return v;
    }
};