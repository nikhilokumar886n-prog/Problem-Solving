class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int a=-1,b=-1;
        for(int i=0;i<n;i++){
            if(s[i]-'0'>a and '0'<=s[i] and '9'>=s[i]){
                a=s[i]-'0';
            }
        }
        for(int i=0;i<n;i++){
            if(s[i]-'0'<a and b<s[i]-'0' and '0'<=s[i] and '9'>=s[i]){
                b=s[i]-'0';
            }
        }
        cout<<a<<" "<<b;
        return b;
    }
};