class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set <int> table;
        for (int i = 0 ; i < nums.size();i++){
            if(table.count(nums[i])){
                return true;
            }
            table.insert(nums[i]);
        }
        return false;
    }
};