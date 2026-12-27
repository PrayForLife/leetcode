/*
我最开始的思路:建立一个长度为数组最大值的哈希表,遍历数组存入哈希表,转换为在0/1序列中寻找最长连续1序列的长度,用快慢指针解决
问题(1):时间超时,哈希表很长,中间可能有很多个0
问题(2):没有考虑到负值
*/
/*
正确思路:我们找的是连续序列,x-1存在的元素不可能是起点,只需要从起点检查该序列长度即可
再比较这些序列的长度,找到最大值即可
用到了无序集合 unordered_set, 详细作用见/leetcode/edit/main/C++基础/unordered_set与unordered_map.md
*/
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;
        unordered_set<int> mp;
        int cur_len = 1, max_len = 1;
        for (int i = 0; i < nums.size(); i++) mp.insert(nums[i]); // 排除重复值
        for (int x : mp){
            if (mp.count(x - 1) == 0) {
                int cur_val = x;
                while (mp.count(cur_val + 1) == 1){
                    cur_len++;
                    cur_val += 1;
                }
                if (cur_len > max_len) max_len = cur_len;
                cur_len = 1;
            }
        }
        return max_len;
    }
};
