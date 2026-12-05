class Solution {
public:
    bool isAnagram(string s, string t) {
        int table[26] = {0};
        for (char ch : s){
            table[ ch -'a']++;
        }
        for(char ch : t){
            table[ch - 'a']--;
        }
        for(int n:table){
            if(n!=0)
                return false;
        }
        return true;
    }
};
