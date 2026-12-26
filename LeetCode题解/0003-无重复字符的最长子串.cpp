/*
滑动窗口 + 散列表
*/
#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> hashtable;

        int i = 0, j = 0;
        int maxLen = 0;

        while (j < s.length()) {
            // 如果当前字符重复，就不断移动左指针
            while (hashtable[s[j]] > 0) {
                hashtable[s[i]]--;
                i++;
            }

            // 将当前字符加入窗口
            hashtable[s[j]]++;

            // 更新最长长度
            maxLen = max(maxLen, j - i + 1);

            // 移动右指针
            j++;
        }

        return maxLen;
    }
};
