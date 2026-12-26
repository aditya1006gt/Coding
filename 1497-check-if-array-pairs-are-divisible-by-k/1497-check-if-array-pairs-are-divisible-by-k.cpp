class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        int n=arr.size(),ans=0;
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++) {
            arr[i]%=k;
            int val1=k-arr[i];
            int val2=-k-arr[i];
            if(val1==k) val1=0;
            if(val2==-k) val2=0;

            if(mpp[val1]>0) {
                ans++;
                mpp[val1]--;
                continue;
            } else if(mpp[val2]>0) {
                ans++;
                mpp[val2]--;
                continue;
            } else if(mpp[-arr[i]]>0) {
                ans++;
                mpp[-arr[i]]--;
                continue;
            }  
            mpp[arr[i]]++;
        }
        return ans==n/2;
    }
};