class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> set;

        int maxval = 0;
        int j = 0;
        int n =s.length();
        for(int i = 0 ;i < n ; i++){
            char c = s[i];
            if(set.find(c)==  set.end()){
                set.insert(c);
            }else {
                while(set.find(c) != set.end()){
                    set.erase(s[j]);
                    j++;
                }
                set.insert(c);
            }
              maxval = max(maxval,i-j+1);
        }
      
        return maxval;
    }
};