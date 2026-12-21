class Solution {
public:
    long long subArrayRanges(vector<int>&v) {
        int mn=INT_MAX;
        int mx=INT_MIN;
        int n=v.size();
        long long ans=0;
        for(int i=0;i<n;i++){
            mn=v[i];
            mx=v[i];
            for(int j=i;j<n;j++){
                if(v[j]>mx) mx=v[j];
                if(v[j]<mn) mn=v[j];
                ans+=mx-mn;
            }
        }
        return ans;
    }
};