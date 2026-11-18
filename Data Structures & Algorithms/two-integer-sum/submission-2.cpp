class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
     unordered_map<int,int> mp;
     vector<int> result;
     for ( int i =0 ; i < nums.size();i++){
        int complement = target- nums[i];
        if ( mp.count(complement)){
          return {mp[complement],i};
        }else{
            mp.insert({nums[i],i});
        }
     }   
    }
};
