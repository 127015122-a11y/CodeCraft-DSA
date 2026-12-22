class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> r;
        string a="";
        for(int i=0;i<s.size();i++){
            if(s[i]!=' '){
                a+=s[i];
            }
            else{
                r.push_back(a);
                a="";
            }
        }
        r.push_back(a);
        if(pattern.size()!=r.size()) return false;
        unordered_map<char,string> mpp1;
        unordered_map<string,char> mpp2;
        for(int i=0;i<pattern.size();i++){
            char c=pattern[i];
            if(mpp1.count(c) && mpp1[c]!=r[i]) return false;
            if(mpp2.count(r[i]) && mpp2[r[i]]!=c) return false;
            mpp1[c]=r[i];
            mpp2[r[i]]=c; 
        }
        return true;
    }
};