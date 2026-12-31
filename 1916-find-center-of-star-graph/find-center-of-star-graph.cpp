class Solution {
public:
    int findCenter(vector<vector<int>>& v) {
        int n=v.size();
        int h=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<2;j++){
                h=max(h,v[i][j]);
            }
        }
        vector<int>f(h+1,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<2;j++){
                f[v[i][j]]++;
            }
        }
        int ans=0;
        int k=0;
        for(int i=0;i<h+1;i++){
            if(k<f[i]){
                k=f[i];
                ans=i;
            }
        }
        return ans;
    }
    //the one wiht highest freq????
};