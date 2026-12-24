class Solution {
public:
    bool check(vector<int>p,vector<int>q){
        for(int i=0;i<26;i++){
            if(p[i]!=q[i]){
                return false;
            }
        }
        return true;
    }
    vector<int> findAnagrams(string a, string b) {
        int m=a.size();
        int n=b.size();
        vector<int>ans;
        if(m<n){
            return ans;
        }
        vector<int>p(26,0);
        vector<int>q(26,0);
        for(int i=0;i<n;i++){
            p[a[i]-'a']++;
            q[b[i]-'a']++;
        }
        
        int j=0;
        int r=n-1;
        if(check(p,q)){
            ans.push_back(j);
        }
        while(j<m-n){
            p[a[j]-'a']--;
            j++;
            r++;
            p[a[r]-'a']++;
            if(check(p,q)){
                ans.push_back(j);
            }
        }
        return ans;
    }
};