class Solution {
public:
    int minOperations(vector<int>& nums, vector<int>& target) {
        int n=nums.size();
        vector<int>a;
        for(int i=0;i<n;i++)
        {
            if(nums[i]!=target[i])
            a.push_back(nums[i]);
        }
        unordered_map<int,int>mpp;
        n=a.size();
        for(int i=0;i<n;i++)
        {
            mpp[a[i]]++;
        }
        return mpp.size();
    }
};