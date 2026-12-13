class Solution {
public:
    bool checkInclusion(string s1, string s2) {
      unordered_map<char,int> map;
      int match = 0;
      
        if(s1.length() > s2.length()){
            return false;
        }

        for(int i=0 ; i<s1.length() ; i++){
            if(map.find(s1[i])!=map.end()){
                    map[s1[i]]++;
            }else{
                map[s1[i]] = 1;
            }
        }
        int mapsize = map.size();
        for(int i = 0; i<s2.length(); i++){
            if(map.find(s2[i])!=map.end()){
                map[s2[i]] -- ;
                if(map[s2[i]] == 0){
                        match++;
                }
            }

            if(i>=s1.length()){
                if(map.find(s2[i-s1.length()]) != map.end()){
                    map[s2[i-s1.length()]]++;
                     if(map[s2[i-s1.length()]] == 1){
                        match--;
                 }
                }

            }

            if(match == mapsize){
                return true;

            }
        }
        return false;

    }
};