class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxi = 0;
        int low =0;
        int high = 0;
        unordered_map<char,int> mp;

        while(high<s.length()){

                mp[s[high]]++;
            

            while(mp[s[high]]>1){
                mp[s[low]]--;
                low++;
            }
            maxi = max(maxi,high-low+1);
            high++;
        }
        return maxi;
    }
};
