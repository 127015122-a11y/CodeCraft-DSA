class Solution {
public:
    string reverseWords(string s) {
        string res="";
        int right=s.size()-1;
        while(s[right]==' ') right--;
        int l=0,left;
        while(s[l]==' ') l++;
        for(left=right;left>=l;left--){
            if(s[left]==' '){
                if(s[left+1]==' '){
                    right--;
                }
                else{
                res+=s.substr(left+1,right-left);
                res+=" ";
                right=left-1;
                }
            }
        }
        res+=s.substr(l,right-l+1);
        return res;
    }
};