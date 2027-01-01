class Solution {
public:
    string minRemoveToMakeValid(string v) {
        int n=v.size();
       int a=0,b=0;
       for(int i=0;i<n;i++){
        if(v[i]=='('){
            a=i;
            break;
        }
       }
       for(int i=0;i<n;i++){
        if(v[i]==')'){
            b=i;
        }
       }
       string ans1="";
       for(int i=0;i<a;i++){
        if(v[i]!=')'){
            ans1+=v[i];
        }
       }
       string ans3="";
       for(int i=b+1;i<n;i++){
        if(v[i]!='('){
            ans3+=v[i];
        }
       }
       string l="";
       int x=0,y=0;
       for(int i=a;i<=b;i++){
        if(v[i]=='(') x++;
        else if(v[i]==')') y++;
        if(x>=y){
            l+=v[i];
        }
        else if(x<y and v[i]>='a' and v[i]<='z'){
            l+=v[i];
        }
        else {
            y--;
        }
       }
       string r="";
       x=0,y=0;
       for(int i=l.size()-1;i>=0;i--){
        if(l[i]==')') x++;
        else if(l[i]=='(') y++;
        if(x>=y){
            r+=l[i];
        }
        else if(x<y and l[i]>='a' and l[i]<='z'){
            r+=l[i];
        }
        else{
            y--;
        }
       }
       reverse(r.begin(), r.end());

       string ans=ans1+r+ans3;
       cout<<ans1<<" "<<ans3<<" "<<l<<" "<<endl;
       cout<<r<<" ";
       return ans;
    }
};