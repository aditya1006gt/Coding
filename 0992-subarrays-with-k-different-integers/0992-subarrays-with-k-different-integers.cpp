class Solution {
public:
    int fun(vector<int>& nums, int k)
    {
        if(k==0)
        return 0;
        int l=0,r=0,n=nums.size(),ans=0;
        map<int,int>mpp;
        while(r<n)
        {
            mpp[nums[r]]++;
            while(mpp.size()>k)
            {
                mpp[nums[l]]--;
                if(mpp[nums[l]]==0)
                {
                    mpp.erase(nums[l]);
                }
                l++;
            }
            ans+=(r-l+1);
            r++;
        }
        return ans;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return (fun(nums,k)-fun(nums,k-1));
    }
};

/*
        int n=nums.size(),ans=0;
        for(int i=0;i<n;i++)
        {
            set<int>st;
            for(int j=i;j<n;j++)
            {
                st.insert(nums[j]);
                if(st.size()==k)
                ans++;

                if(st.size()>k)
                break;
            }
        }
        return ans;
*/