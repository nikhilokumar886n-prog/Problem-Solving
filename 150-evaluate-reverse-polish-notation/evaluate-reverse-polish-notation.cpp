class Solution {
public:
    int evalRPN(vector<string>& v) {
        stack<string>s;
        for(int i=0;i<v.size();i++){
            if(v[i]=="+" or v[i]=="-" or v[i]=="*" or v[i]=="/"){
                int a=stoi(s.top());
                s.pop();
                int b=stoi(s.top());
                s.pop();
                int p=0;
                if(v[i]=="+"){
                    p=a+b;
                    s.push(to_string(p));
                }
                else if(v[i]=="-"){
                    p=b-a;
                    s.push(to_string(p));
                }
                else if(v[i]=="*"){
                    p=a*b;
                    s.push(to_string(p));
                }
                else if(v[i]=="/"){
                    p=b/a;
                    s.push(to_string(p));
                }
            }
            else{
                s.push(v[i]);
            }
        }
        return stoi(s.top());
    }
};