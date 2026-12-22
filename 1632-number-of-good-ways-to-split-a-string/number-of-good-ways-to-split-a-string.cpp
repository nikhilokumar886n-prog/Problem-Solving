class Solution {
public:
    int numSplits(string v) {
        vector<int>f(26,0); //freq for b
        vector<int>c(26,0); //check for a
        int n=v.size();
        for(int i=0;i<n;i++){
            f[v[i]-'a']++;
        }
        int x=0,y=0; //ditinct ele
        for(int i=0;i<26;i++){
            if(f[i]>0){
                y++;
            }
        }
        string a="";
        string b="";
        int ans=0;
        for(int i=1;i<n;i++){
            if(c[v[i-1]-'a']==0){
                c[v[i-1]-'a']=1;
                x++;
            }
            if(f[v[i-1]-'a']==1){
                f[v[i-1]-'a']=0;
                y--;
            }
            else if(f[v[i-1]-'a']>1){
                f[v[i-1]-'a']--;
            }
            if(x==y){
                ans++;
            }
        }
        return ans;

    }
};