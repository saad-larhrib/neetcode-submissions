class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> dict;
        
        for(int i = 0; i < nums.size(); i++){
            int complete = target - nums[i];

            if(dict.find(complete) != dict.end()){
                return {dict[complete], i};
            }
            dict[nums[i]] = i;
        }

        return {};
    }
};