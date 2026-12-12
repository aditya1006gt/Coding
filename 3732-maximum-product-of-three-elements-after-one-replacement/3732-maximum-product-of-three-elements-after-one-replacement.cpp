class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int mx=nums[n-1],mn=nums[0];
        
        if((mn==0 && nums[n-2]==0) || mx==0 && nums[1]==0) return 0;
        
        long long ans;
        ans=max({abs(1ll*mx*mn),1ll*mn*nums[1],1ll*mx*nums[n-2]});

        return ans*1e5;
    }
};