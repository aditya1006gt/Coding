class Solution {
public:
    vector<int> findIndices(vector<int>& nums, int x, int y) {
        int n=nums.size();
        // for(int i=0;i<n;i++) {
        //     for(int j=0;j<n;j++) {
        //         if(abs(i-j)<x) continue;

        //         if(abs(nums[i]-nums[j])>=y) return {i,j};
        //     }
        // }

        int mni=0,mxi=0;
        for(int i=x;i<n;i++) {
            int j=i-x;

            if(nums[j]<nums[mni]) mni=j;
            if(nums[j]>nums[mxi]) mxi=j;

            if(nums[i]-nums[mni]>=y) return {mni,i};
            if(nums[mxi]-nums[i]>=y) return {mxi,i};
        }
        return {-1,-1};
    }
};