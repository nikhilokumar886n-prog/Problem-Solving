class Solution {
public:
    int waysToSplitArray(vector<int>& p) {
        int n=p.size();
        vector<long>v(n,0);
        for(int i=0;i<n;i++){
            v[i]=p[i];
        }
        for(int i=1;i<n;i++){
            v[i]+=v[i-1];
        }
        int ans=0;
        long r=v[n-1];
        for(int i=0;i<n-1;i++){
            long a=v[i];
            long b=r-a;
            long sum=0;
            if(a>=b) ans++;
        }
        return ans;
    }
};