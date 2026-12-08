class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int>ans;
        int k=p.size(),n=s.size();
        if(n<k)return ans;
        vector<int>curr(26,0),pat(26,0);
        for(int i=0;i<k;i++)curr[s[i]-'a']++;
        for(int i=0;i<k;i++)pat[p[i]-'a']++;
        for(int i=k;i<n;i++){
            if(pat==curr)ans.push_back(i-k);
            curr[s[i]-'a']++;
            curr[s[i-k]-'a']--;
        }
        if(curr==pat)ans.push_back(n-k);
        return ans;
    }
};