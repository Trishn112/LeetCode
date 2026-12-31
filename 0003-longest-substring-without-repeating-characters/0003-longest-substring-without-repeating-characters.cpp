class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>c;
        int left=0;
        int ans=0;
        for(int i=0;i<s.size();i++){
            while(c.count(s[i])){
                c.erase(s[left]);
                left++;
            }
            c.insert(s[i]);
            ans=max(ans,i-left+1);
        }

        return ans;

    }
};