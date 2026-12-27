class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int sum=0;
        int result;
        vector<int>arr;
        for(int i=0;i<nums.size();i++)
        {
            result=nums[i]+sum;
            sum=result;
            arr.push_back(result);
        }
        return arr;
    }
};