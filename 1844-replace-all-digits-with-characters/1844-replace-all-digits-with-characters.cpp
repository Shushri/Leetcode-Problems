class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                int m=s[i]-'0';
                char p=s[i-1]+m;
                s[i]=p;
            }
        }
        return s;
    }
};