class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        string res="";
        int n1=strs[0].size();
        int n2=strs[strs.size()-1].size();
        int n=(n1>n2)?n2:n1;
        for(int i=0;i<n;i++)
        {
            if(strs[0][i]==strs[strs.size()-1][i])
            {
                res+=strs[0][i];
            }
            else{
                return res;
            }
        }
        return res;
    }
};