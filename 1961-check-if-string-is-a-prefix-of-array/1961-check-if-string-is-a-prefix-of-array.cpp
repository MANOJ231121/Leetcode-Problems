class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp ="";
            for(int j =0;j<words.size();j++){
                temp = temp + words[j];
        if(temp == s){
            return true;
        }
        if(temp.size()>= s.size()){
            return false;
        }
        }
        return false;
    }
};