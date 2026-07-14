class Solution {
    public:
        int firstUniqChar(string s) {
            int i = 0,j,count;
            for( i = 0 ; i <= s.size() - 1; i++){
                 count = 0;
                for(j = 0; j <= s.size() -1; j++){
                    // if(j == i) continue;
                    if(s[i] == s[j] )
                    count++;
                }
                if(count == 1) break;
            }
            if(count != 1) return -1;
             else  return i;
        }
    };