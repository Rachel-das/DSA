class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int>st;
        vector<int>digits;
        while(n!=1)
        {
            while(n>0)
            { 
              digits.push_back(n%10);
              n=n/10;
            } 
            int sum=0;
            for(int i=0; i<digits.size();i++)
            {
               sum=sum+(digits[i]*digits[i]);
            }
            n=sum;
            if(st.find(n)!=st.end())
            {
               return false;
            }
            st.insert(n);
            digits.clear();
        }
        return true;
    }
};