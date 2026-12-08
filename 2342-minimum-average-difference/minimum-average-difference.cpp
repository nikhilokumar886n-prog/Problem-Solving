class Solution {
public:
    int minimumAverageDifference(vector<int>& p) {
        int n=p.size();
        vector<long>v(n,0);
        for(int i=0;i<n;i++){
            v[i]=p[i];
        }
        for(int i=1;i<n;i++){
            v[i]+=v[i-1];
        }
        long r=v[n-1];
        long mn=INT_MAX;
        long ind=-1;
        long x=1,y=n-1;
        for(int i=0;i<n;i++){
            long a=v[i];
            long sum=0;
            if(y==0){
                 sum=1L*abs(a/x);  
            }
            else{
                 sum=1L*abs(1L*a/x - 1L*(r-a)/y);
            }
            if(sum<mn){
                mn=sum;
                ind=i;
            }
            x++,y--;
        }
        return ind;
    }
};