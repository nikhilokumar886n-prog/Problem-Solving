class Solution {
public:
    int minDeletion(string v, int k) {
        vector<int>f(26,0);
        int n=v.size();
        for(int i=0;i<n;i++){
            f[v[i]-'a']++;
        }
        sort(f.begin(),f.end());
        int j=0;
        for(int i=0;i<26;i++){
            if(f[i]>0){
                j=i;
                break;
            }
        }
        int x=0;
        for(int i=0;i<26;i++){
            if(f[i]>0){
                x++;
            }
        }
        int r=x-k;
        int ans=0;
        while(r>0){
            ans+=f[j];
            r--;
            j++;
        }
        return ans;
    }
};