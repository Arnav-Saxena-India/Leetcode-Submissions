class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        vector<int>diff(s.size()+1,0);
        for(const auto &s:shifts){
            int d=s[2];
            if(d==0){
                diff[s[0]]-=1;
                diff[s[1]+1]+=1;
            }
            else if(d==1){
                diff[s[0]]+=1;
                diff[s[1]+1]-=1;
            }
        }
        for(int i=1;i<diff.size();i++)diff[i]+=diff[i-1];
        for(int i=0;i<s.size();i++){
            int shift=(s[i]-'a'+diff[i]%26+26)%26;
            s[i]='a'+shift;
        }
        return s;
    }
};