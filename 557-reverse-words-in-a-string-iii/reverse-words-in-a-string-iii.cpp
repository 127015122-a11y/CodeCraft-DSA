class Solution {
public:
    string reverseWords(string s) {
        string res="";
        string r="";
        for(int i=0;i<s.size();i++){
            if(s[i]!=' ') r+=s[i];
            else{
                reverse(r.begin(),r.end());
                r+=" ";
                res+=r;
                r="";

            }
        }
        if(r!=""){
            reverse(r.begin(),r.end());
            res+=r;
        }
        return res;
    }
};