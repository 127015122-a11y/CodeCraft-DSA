class Solution {
public:

    
    string longestPalindrome(string s) {
        
        int  c=0,r=0;
        string t="#";
        for(char c:s)
        {
            t+=c;
            t+="#";
        }
        int n=t.size();
        vector<int> p(n,0);
        for(int i=0;i<n;i++)
        {
            int mirror=2*c-i;
            if(i<r)
            {
                p[i]=min(p[mirror],r-i);
            }
            while(i+p[i]+1<n && i-p[i]-1>=0 && t[i+p[i]+1]==t[i-p[i]-1])
            {
                p[i]++;
            }
            if(p[i]+i>r)
            {
                c=i;
                r=i+p[i];
            }
        }
        int x=*max_element(p.begin(),p.end());
        int index=max_element(p.begin(),p.end())-p.begin();
        int len=2*x+1;
        int start=index-x;
        int end=index+x;
        string res="";
        for(int i=start;i<=end;i++)
        {
            if(t[i]=='#')
            continue;
            res+=t[i];
        }
        return res;
    }
};