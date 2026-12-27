class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int m=accounts.size();
        int n=accounts[0].size();
        vector<int>v;
        for(int i=0;i<m;i++)
        {
            int sum=0;
            for(int j=0;j<n;j++)
            {
                sum=sum+accounts[i][j];
            }
            v.push_back(sum);
        }
        int maximum=0;
        for(int k=0;k<v.size();k++)
        {
            if(maximum<v[k])
            {
                maximum=v[k];
            }
        }
        return maximum;
    }
};