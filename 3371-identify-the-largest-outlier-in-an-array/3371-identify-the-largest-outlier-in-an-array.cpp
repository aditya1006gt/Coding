class Solution {
public:
    int getLargestOutlier(vector<int>& nums) {
        int n=nums.size();
        int sum=accumulate(nums.begin(),nums.end(),0);
        cout<<"sum="<<sum<<" \n";
        sort(nums.begin(),nums.end());
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++) mpp[nums[i]]++;

        for(int i=n-1;i>=0;i--) {
            int val=sum-nums[i];
            if(val%2!=0) continue;
            val/=2;

            if(val!=nums[i]) {
                if(mpp[val]>=1) return nums[i];
            } 
            else {
                if(mpp[val]>=2) return nums[i];
            } 
        }
        return sum;
    }
};