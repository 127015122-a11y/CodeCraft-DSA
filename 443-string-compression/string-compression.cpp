class Solution {
public:
    int compress(vector<char>& chars) {
        int cs=0;
        int j=0;
        char ch=chars[0];
        for(int i=0;i<=chars.size();i++){
            if(i==chars.size() || ch!=chars[i]){
                char cur=ch;
                if(i<chars.size())
                ch=chars[i];
                chars[j++]=cur;
                if(cs>1){
                string s1=to_string(cs);
                for(int k=0;k<s1.size();k++)
                chars[j++]=s1[k];
                }
                cs=1;
            }
            else{
                cs++;
            }
        }
        return j;
    }
};