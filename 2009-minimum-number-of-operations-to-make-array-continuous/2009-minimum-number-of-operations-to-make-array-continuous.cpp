class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n=nums.size();

        sort(nums.begin(), nums.end());
        nums.erase(unique(nums.begin(), nums.end()), nums.end());

        int l=nums.size();
        int ans=0;
        for(int i=0;i<l;i++) {
            int x=lower_bound(nums.begin(), nums.end(),nums[i]+n)-nums.begin();
            
            ans=max(ans,x-i);
        }
        return n-ans;
    }
};