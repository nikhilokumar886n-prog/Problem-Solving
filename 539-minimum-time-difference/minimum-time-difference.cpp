class Solution {
public:
    int findMinDifference(vector<string>& v) {
        sort(v.begin(),v.end());
        int n=v.size();
        int m=INT_MAX;
        int a=0,b=0;
        for(int i=1;i<n;i++){
            if(v[i]==v[i-1]){
                return 0;
            }
            a=stoi(v[i].substr(0, 2))*60+stoi(v[i].substr(3, 2));
            b=stoi(v[i-1].substr(0, 2))*60+stoi(v[i-1].substr(3, 2));

            m=min(m,a-b);
        }
        cout<<v[0]<<" "<<v[1];
        a=stoi(v[n-1].substr(0, 2))*60+stoi(v[n-1].substr(3, 2));
        b=stoi(v[0].substr(0, 2))*60+stoi(v[0].substr(3, 2));
        m=min(m,a-b);

        a=(stoi(v[0].substr(0, 2))+24)*60+stoi(v[0].substr(3, 2));
        b=stoi(v[n-1].substr(0, 2))*60+stoi(v[n-1].substr(3, 2));
        m=min(m,a-b);
        return m;
    }
};
//use 2 loops
//compare v[i],v[j] and v[i]+24,v[j]