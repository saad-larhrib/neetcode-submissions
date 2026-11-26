class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        set<int> seen;
        
        for(const auto& s : nums){
            if(seen.contains(s)){
                return s;
            }else{
                seen.insert(s);
            }
        }

        return -1;
    }
};
