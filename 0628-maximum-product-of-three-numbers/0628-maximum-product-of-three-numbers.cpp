class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int mx=nums[n-1],mn=nums[0];
        
        if((mn==0 && nums[n-2]==0) || mx==0 && nums[1]==0) return 0;
        
        long long ans;
        ans=max({(1ll*mx*mn*nums[n-2]),(1ll*mx*mn*nums[1]),1ll*mn*nums[1]*nums[2],1ll*mx*nums[n-2]*nums[n-3]});

        return ans;
    }
};