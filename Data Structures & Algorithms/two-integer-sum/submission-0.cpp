class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hashMap;
        for(int i = 0; i < nums.size(); i++) {
            int temp = target-nums[i];
            if(hashMap.find(temp) != hashMap.end()) {
                return {hashMap[temp], i};
            }
            else hashMap[nums[i]] = i;
        }
        return {-1, -1};
    }
};
