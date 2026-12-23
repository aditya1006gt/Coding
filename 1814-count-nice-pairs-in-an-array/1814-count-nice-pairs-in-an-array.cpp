class Solution {
public:
    int rev(int num) {
        int val=0;
        while(num>0) {
            val=(val*10)+(num%10);
            num/=10;
        }
        return val;
    }
    int countNicePairs(vector<int>& nums) {
        int n=nums.size();
        int mod=1e9+7;
        // vector<int>arr;
        long long ans=0;
        map<int,long long>mpp;
        for(int i=1;i<n;i++) {
            int j=i-1;
            int rv=rev(nums[j]),nm=nums[j];
            mpp[nm-rv]++;
            ans=(ans+mpp[nums[i]-rev(nums[i])])%mod;
        }
        return ans;
    }
};