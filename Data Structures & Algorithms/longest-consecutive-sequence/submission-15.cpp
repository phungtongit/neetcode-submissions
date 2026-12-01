class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if( nums.empty() ) return 0;
        unordered_set<int> st;
        int maxLen = 0;
        for ( int num : nums){
            st.insert(num);
        }
      
        for ( int x : st)
        { 
        long long current = 1;
        int currentLen = 1;
            current = x;
            if ( st.find((long long)x -1 ) == st.end() ){
                while ( st.find((long long)current +1) != st.end() ){
                    current++;
                      currentLen++;

                }
                maxLen= max(currentLen,maxLen);
            }
        }
        return maxLen;
    }
};
