class Solution {
public:
    string replaceDigits(string s) {
        string ans=s;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                char temp = ans[i-1]+(s[i]-'0');
                ans[i]=temp;
                
            }
        }
        return ans;
    }
};