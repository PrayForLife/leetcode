# C++ `unordered_set` 与 `unordered_map` 速查

## 1. `unordered_set` 是什么？

`unordered_set` 是 C++ 标准库提供的**无序集合**，底层基于哈希表实现。

它只存储元素本身，不存储额外的
value。集合中的元素唯一，重复插入不会产生重复元素。

``` cpp
#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    unordered_set<int> s;

    s.insert(10);
    s.insert(20);
    s.insert(10);  // 重复元素，不会再次插入

    cout << s.size();  // 2
}
```

> `unordered_set` 中元素的遍历顺序不固定，不能依赖它的顺序。

## 2. 常见定义与初始化

``` cpp
unordered_set<int> s;                 // 定义空集合
unordered_set<int> s2 = {1, 2, 3};   // 列表初始化

vector<int> nums = {1, 2, 2, 3};
unordered_set<int> s3(nums.begin(), nums.end()); // 用迭代器范围初始化
```

最后一种写法会把 `nums` 中的元素放入集合，并自动去重。

例如：

``` cpp
vector<int> nums = {1, 2, 3, 2, 4, 3};
unordered_set<int> s(nums.begin(), nums.end());

// 集合中包含 1、2、3、4，重复元素被去除
```

## 3. `unordered_set` 常用操作

  操作       示例              作用
  ---------- ----------------- --------------------------------------
  插入       `s.insert(10);`   插入元素，已存在则不重复插入
  查询       `s.count(10)`     存在返回 `1`，不存在返回 `0`
  查询       `s.find(10)`      存在返回迭代器，不存在返回 `s.end()`
  删除       `s.erase(10);`    删除指定元素
  元素数量   `s.size()`        返回集合中元素个数
  判空       `s.empty()`       判断集合是否为空
  清空       `s.clear()`       删除所有元素

### 判断元素是否存在

写法一：使用 `count()`

``` cpp
if (s.count(10) != 0) {
    cout << "存在";
} else {
    cout << "不存在";
}
```

写法二：使用 `find()`

``` cpp
if (s.find(10) != s.end()) {
    cout << "存在";
}
```

对于 `unordered_set`，`count()` 的结果只能是 `0` 或 `1`。

## 4. `unordered_set` 与 `unordered_map` 的区别

两者都基于哈希表，平均情况下插入、查询和删除的时间复杂度为
`O(1)`，但存储内容不同。

  对比           `unordered_set`           `unordered_map`
  -------------- ------------------------- -------------------------------
  存储内容       单个元素（键）            键值对（key-value）
  定义           `unordered_set<int> s;`   `unordered_map<int, int> mp;`
  元素是否唯一   元素唯一                  key 唯一
  插入           `s.insert(10);`           `mp[10] = 100;`
  查询是否存在   `s.count(10)`             `mp.count(10)`
  访问对应数据   元素本身就是数据          `mp[10]` 获取 value
  典型用途       判断某元素是否出现        记录某个 key 对应的信息或次数

### 示例：`unordered_set`

``` cpp
unordered_set<int> s;

s.insert(10);
s.insert(20);

if (s.count(10)) {
    cout << "10 出现过";
}
```

适合：**只关心某个元素是否存在**。

### 示例：`unordered_map`

``` cpp
unordered_map<int, int> mp;

mp[10] = 3;  // 数字 10 出现了 3 次
mp[20] = 5;  // 数字 20 出现了 5 次

cout << mp[10];  // 3
```

适合：**需要通过 key 查找或记录对应的
value**，例如统计频次、保存下标等。

## 5. LeetCode 128：最长连续序列中的应用

题目要求找出最长连续数字序列。可以先用 `unordered_set`
去重，再快速判断某个数字是否存在。

``` cpp
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());

        int max_len = 0;

        for (int x : s) {
            // 如果 x-1 不存在，说明 x 是一个连续序列的起点
            if (s.count(x - 1) == 0) {
                int cur = x;
                int len = 1;

                // 从起点开始，持续查找下一个连续数字
                while (s.count(cur + 1)) {
                    cur++;
                    len++;
                }

                max_len = max(max_len, len);
            }
        }

        return max_len;
    }
};
```

这里使用 `unordered_set` 的原因：

1.  自动去除重复数字。
2.  可以快速判断 `x-1` 或 `x+1` 是否存在。
3.  不需要按照数字大小排序，也不需要建立覆盖整个数值范围的大数组。

平均时间复杂度为 `O(n)`，空间复杂度为 `O(n)`。

## 6. 什么时候用哪个？

-   **只需要判断元素是否存在、去重：** 使用 `unordered_set`。
-   **需要记录 key 对应的值，例如出现次数、数组下标：** 使用
    `unordered_map`。
-   **数据范围小且连续，想直接用下标访问：** 可以考虑 `vector`。

## 7. 头文件

``` cpp
#include <unordered_set>
#include <unordered_map>
#include <vector>
#include <algorithm>
```

刷题时也可以直接使用：

``` cpp
#include <bits/stdc++.h>
using namespace std;
```

但这属于常见的竞赛写法，并非所有编译环境都支持。
