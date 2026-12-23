class Solution {
public:
    long long numberOfPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int n=nums1.size(),m=nums2.size();
        long long ans=0;
        unordered_map<int,long long>mpp;
        for(int i=0;i<n;i++) {
            int val=nums1[i];

            for(int j=1;j*j<=val;j++) {
                if(val%j==0) {
                    mpp[j]++;
                    if(val/j!=j) mpp[val/j]++;
                }
            }
        }
        for(auto& i:nums2) {
            int val=k*i;
            ans+=mpp[val];
        }
        return ans;
    }
};