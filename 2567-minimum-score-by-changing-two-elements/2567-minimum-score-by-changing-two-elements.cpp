class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>arr1=nums;
        vector<int>arr2=nums;
        // cout<<"[";
        // for(auto& i:nums) cout<<i<<",";
        // cout<<"]\n";

        int n=nums.size();
        if(n==3) return 0;
        nums[0]=nums[2];
        nums[1]=nums[2];
        int ans=abs(nums[0]-nums[n-1]);
        ans+=min(abs(nums[n-2]-nums[n-1]),abs(nums[0]-nums[1]));

        arr1[n-1]=arr1[n-3];
        arr1[n-2]=arr1[n-3];
        int x=abs(arr1[0]-arr1[n-1]);
        x+=min(abs(arr1[n-2]-arr1[n-1]),abs(arr1[0]-arr1[1]));

        ans=min(ans,x);

        arr2[n-1]=arr2[n-2];
        arr2[0]=arr2[1];
        x=abs(arr2[0]-arr2[n-1]);
        x+=min(abs(arr2[n-2]-arr2[n-1]),abs(arr2[0]-arr2[1]));

        ans=min(ans,x);
        return ans;
    }
};