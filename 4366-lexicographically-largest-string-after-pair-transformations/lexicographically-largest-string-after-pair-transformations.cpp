class Solution {
public:
    vector<string> largestString(vector<int>& v) {
        int n=v.size();
        vector<long long>s(26,1);
        for(int i=1;i<26;i++){
            s[i]=s[i-1]*2;
        }
         vector<string>final;
        string ans="";
        for(int i=0;i<n;i++){
            ans="";
            for(int j=25;j>=0;j--){
                if(v[i]>=s[j]){
                    int x=v[i]/s[j];
                    while(x>0){  
                        v[i]-=s[j];
                        ans+=j+'a';
                        x--;
                    }
                    
                }
            }
            final.push_back(ans);
        }
        return final;
    }
};
//a=1
//b=2
//c=4
//d=8