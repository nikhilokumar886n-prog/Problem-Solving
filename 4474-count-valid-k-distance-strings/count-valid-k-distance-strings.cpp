class Solution {
public:
    int countValidStrings(int n, int k) {
        long long m=1e9+7;
        //(1L*(1L*pow(26,k)%m)*(1L*pow(25,k)%m))%m
        long ans=1;
        for(int i=0;i<k;i++){
            ans=(1L*ans*26)%m;
        }
        for(int i=0;i<n-k;i++){
            ans=(1L*ans*25)%m;
        }
        return ans;
    }
};