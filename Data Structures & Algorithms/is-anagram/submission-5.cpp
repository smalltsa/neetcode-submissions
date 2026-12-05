class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()){
            return false;
        }
        unordered_map<char,int> table1,table2;

        for (char c:s){
            table1[c]++;
        }
        for(char c:t){
            table2[c]++;
        }
        return table1 == table2;
    }
};
