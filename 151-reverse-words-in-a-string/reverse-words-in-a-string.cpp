class Solution {
public:
    string reverseWords(string s) {
        int i=0,j=0;
        reverse(s.begin(),s.end());
        int n=s.size();
        while(i<n){
            while(i<n && s[i]==' ') i++;
            if(i==n) break;
            if(j>0) {
                s[j++]=' ';
            }
            int start=i;
            while(i<n && s[i]!=' ') i++;
            reverse(s.begin()+start,s.begin()+i);
            while(start<i)
            s[j++]=s[start++];
        }
        s.resize(j);
        return s;
    }
};