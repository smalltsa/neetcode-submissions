class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> table1,table2;
        if (s.size()!=t.size()){
            return false;
        }else{
            for(char word : s) {
                table1[word]++;
            }
            for(char word : t){
                table2[word]++;
            }
        }
        if(table2 == table1){
            return true;
        }else{
            return false;
        }
    }
};
