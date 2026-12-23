class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        unordered_map<int,int>mpp;
        int n=cards.size();
        int ans=INT_MAX;
        for(int i=0;i<n;i++) {
            if(mpp.find(cards[i])==mpp.end()) {
                mpp[cards[i]]=i;
            } else {
                ans=min(ans,i-mpp[cards[i]]);
                mpp[cards[i]]=i;
            }
        }
        return ans!=INT_MAX?ans+1:-1;
    }
};