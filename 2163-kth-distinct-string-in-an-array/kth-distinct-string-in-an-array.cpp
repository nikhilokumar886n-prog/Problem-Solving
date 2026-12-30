class Solution {
public:
    string kthDistinct(vector<string>& v, int k) {
        unordered_map<string, int> mp;
        int n=v.size();
        string ans="";
        for(int i=0;i<v.size();i++){
            mp[v[i]]++;
        }
        for(int i=0;i<n;i++){
            if(mp[v[i]]==1){
                k--;
                if(k==0) return v[i];
            }
        }
        return ans;
    }
};