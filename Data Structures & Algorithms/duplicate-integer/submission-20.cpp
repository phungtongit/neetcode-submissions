class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
         unordered_set<int> mz;
        bool flag;
     for ( int num : nums){
        if  (mz.count(num))
        return true;
        mz.insert(num);
                        }
                        return false;
        
    }
};