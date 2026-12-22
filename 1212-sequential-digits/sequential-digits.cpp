class Solution {
public:
    vector<int> sequentialDigits(int x, int y) {
        vector<int>v={12,23,34,45,56,67,78,89,123,234,345,456,567,678,789,1234,2345,3456,4567,5678,6789,12345,23456,34567,45678,56789,123456,234567,345678,456789,1234567,2345678,3456789,12345678,23456789,123456789};
        int a=-1,b=-1;
        for(int i=0;i<36;i++){
            if(v[i]>=x){
                a=i;
                break;
            }
        }
        for(int i=35;i>=0;i--){
            if(v[i]<=y){
                b=i;
                break;
            }
        }
        
        vector<int>ans;
        if(a==-1 or b==-1) return ans;

        for(int i=a;i<=b;i++){
            ans.push_back(v[i]);
        }
        return ans;
    }
};