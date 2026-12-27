class Solution {
public:
    string trafficSignal(int v) {
        if(v==0) return "Green";
        else if(v==30) return "Orange";
        else if(30<v and v<=90) return "Red";
        else return "Invalid";
    }
};