class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        int n=nums.size();
        vector<long long> ans;
        unordered_map<int,vector<long long>>freq;
        unordered_map<int,vector<long long>>freq_psum;
        for(int i=0;i<n;i++) {
            freq[nums[i]].push_back(i);
            if(freq_psum[nums[i]].size()!=0) freq_psum[nums[i]].push_back(freq_psum[nums[i]].back()+i);
            else freq_psum[nums[i]].push_back(i);
        }

        for(int i=0;i<n;i++) {
            int nm=nums[i];

            if(freq[nm].size()==1) ans.push_back(0);

            else {
                const auto& arr1=freq[nm];
                const auto& arr2=freq_psum[nm];
                long long nn=arr1.size();

                long long id=lower_bound(arr1.begin(),arr1.end(),i)-arr1.begin();
                long long psum=arr2[id]; psum=((id+1)*i)-psum;
                long long end=arr2[nn-1]-arr2[id]; end-=((nn-1-id)*i);

                ans.push_back(psum+end);
            }
        }
        return ans;
    }
};