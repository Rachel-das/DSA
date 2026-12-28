class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count_2=0;
        for(int i=0;i<nums.size();i++)
        {
           int count_1=0;
           while(nums[i]>0)
           {
            nums[i]=nums[i]/10;
            count_1++;
           }
           if(count_1%2==0)
           {
            count_2++;
           }
        }
        return count_2;
    }
};