class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size(),p=1,s=1;
        int mx=nums[0];
        for(int i=0;i<n;i++)
        {
            if(p==0)
            p=1;
            else if(s==0)
            s=1;

            p*=nums[i];
            s*=nums[n-1-i];

            mx= max(mx, max(p,s));
        }

        return mx;

    }
};