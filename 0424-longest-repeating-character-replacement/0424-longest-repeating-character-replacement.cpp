class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        int ans=0;
        vector<int>freq(26,0);
        int left=0,mf=0;
        for(int right=0;right<n;right++){
            freq[s[right]-'A']++;
            mf=max(mf,freq[s[right]-'A']);
            while((right-left+1)-mf>k){
                freq[s[left]-'A']--;
                left++;
            }
            ans=max(ans,right-left+1);
        }
        return ans;
    }
};