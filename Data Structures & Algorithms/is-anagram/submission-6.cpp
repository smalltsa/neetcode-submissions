class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size())
            return false;
        
        unordered_map<char,int> table;
        for(char c : s){
            table[c]++;
            }
        for (char c : t)
            table[c]--;
        
        for(auto& p : table){
            if (p.second != 0)
                return false;
        }
        return true;
    }
};
