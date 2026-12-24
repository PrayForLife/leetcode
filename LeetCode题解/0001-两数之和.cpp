/*
利用散列表记录每个元素是否出现以及出现的次数
再回到数组去找目标值
*/

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) { // 返回的是动态数组,所以是vector<int>
        unordered_map<int, int> hashtable; // cpp库写好的散列表,键和值的类型都是int,
        for (int i = 0; i < nums.size(); ++i) { 
            auto it = hashtable.find(target - nums[i]); // 遍历数组,
            if (it != hashtable.end()) {
                return {it->second, i};
            }
            hashtable[nums[i]] = i;
        }
        return {};
    }
};
