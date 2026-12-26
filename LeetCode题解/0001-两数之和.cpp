/*
利用散列表记录每个元素是否出现以及出现的次数
再回到数组去找目标值
hashtable.find(i) 的作用是找散列表中是否有键为i的键值对,如果有,返回迭代器;没有则返回hashtable.end(),不表示任何意义
*/

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) { // 返回的是动态数组,所以是vector<int>
        unordered_map<int, int> hashtable; // cpp库写好的散列表,键和值的类型都是int,"键"表示num里的值,"值"表示该值在num中的下标
        for (int i = 0; i < nums.size(); ++i) {  // 遍历num中的元素,寻找他需要的另一个元素
            auto it = hashtable.find(target - nums[i]); // 找另一个元素,如果有,it指向迭代器,first是键,second是值
            if (it != hashtable.end()) { // 如果没有,it就是hashtable.end()
                return {it->second, i}; // 有该元素的情况下,返回第一个是另一个元素在num中对应下标,第二个i是第一个元素在num中的下标
            }
            hashtable[nums[i]] = i; // 如果没有的情况下,把该元素存入哈希表,以供后续元素查找
        }
        return {};
    }
};
