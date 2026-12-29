class Solution {
public:
    long long sumDigitDifferences(vector<int>& nums) {
        int n=nums.size(),l=log10(nums[0]);
        long long ans=0;
        vector<map<int,int>>arr(l+1);
        for(int i=1;i<n;i++) {
            int c=l;
            for(int j=nums[i-1];j>0;j/=10) {
                int val=j%10;
                arr[c][val]++;
                c--;
            }
            c=l;
            for(int j=nums[i];j>0;j/=10) {
                int val=j%10;
                ans+=i-arr[c][val];
                c--;
            }
        }
        return ans;
    }
};