# C++ 常见标准库函数速查

> 面向 C++ 刷题、LeetCode 和机试复习。示例默认使用 C++17。  
> 常见头文件可以按需包含；刷题时也可使用
> `#include <bits/stdc++.h>`（非标准头文件，主要适用于 GCC 环境）。

## 目录

- [1. 常用头文件](#1-常用头文件)
- [2. string 字符串](#2-string-字符串)
- [3. vector 动态数组](#3-vector-动态数组)
- [4. 数组与迭代器](#4-数组与迭代器)
- [5. 排序与查找](#5-排序与查找)
- [6. 数值与数学函数](#6-数值与数学函数)
- [7. unordered_map / map
  哈希表与映射](#7-unordered_map--map-哈希表与映射)
- [8. unordered_set / set 集合](#8-unordered_set--set-集合)
- [9. stack / queue / deque](#9-stack--queue--deque)
- [10. priority_queue 优先队列](#10-priority_queue-优先队列)
- [11. algorithm 常用算法](#11-algorithm-常用算法)
- [12. pair 与 tuple](#12-pair-与-tuple)
- [13. 位运算常用函数](#13-位运算常用函数)
- [14. 输入输出与类型转换](#14-输入输出与类型转换)
- [15. 刷题易错点](#15-刷题易错点)

------------------------------------------------------------------------

## 1. 常用头文件

| 头文件                   | 主要用途                             |
|:-------------------------|:-------------------------------------|
| `<iostream>`             | `cin`、`cout`                        |
| `<string>`               | `string` 字符串                      |
| `<vector>`               | 动态数组                             |
| `<array>`                | 固定长度数组容器                     |
| `<algorithm>`            | `sort`、`reverse`、`find`、`max` 等  |
| `<numeric>`              | `accumulate`、`iota`、`gcd`（C++17） |
| `<cmath>`                | `sqrt`、`pow`、`abs` 等数学函数      |
| `<unordered_map>`        | 无序哈希映射                         |
| `<map>`                  | 有序映射                             |
| `<unordered_set>`        | 无序哈希集合                         |
| `<set>`                  | 有序集合                             |
| `<stack>`                | 栈                                   |
| `<queue>`                | 队列、优先队列                       |
| `<deque>`                | 双端队列                             |
| `<climits>` / `<limits>` | 整数范围、数值极限                   |
| `<sstream>`              | 字符串流、分割和解析                 |
| `<cctype>`               | 字符判断与大小写转换                 |
| `<cstring>`              | C 风格字符串和内存操作               |

## 2. string 字符串

``` cpp
#include <string>
using namespace std;

string s = "hello";
```

| 函数 / 操作               | 作用                              | 示例                       |
|:--------------------------|:----------------------------------|:---------------------------|
| `s.size()` / `s.length()` | 字符串长度                        | `int n = s.size();`        |
| `s.empty()`               | 是否为空                          | `if (s.empty())`           |
| `s[i]`                    | 访问第 `i` 个字符                 | `char c = s[0];`           |
| `s.front()` / `s.back()`  | 首字符 / 尾字符                   | `s.back()`                 |
| `s.push_back(c)`          | 末尾添加字符                      | `s.push_back('!');`        |
| `s.pop_back()`            | 删除末尾字符                      | `s.pop_back();`            |
| `s.append(t)`             | 追加字符串                        | `s.append("world");`       |
| `s += t`                  | 追加字符串或字符                  | `s += "!";`                |
| `s.substr(pos, len)`      | 截取子串                          | `s.substr(1, 3)`           |
| `s.find(t)`               | 查找子串，失败返回 `string::npos` | `s.find("ll")`             |
| `s.erase(pos, len)`       | 删除一段字符                      | `s.erase(1, 2);`           |
| `s.insert(pos, t)`        | 在指定位置插入                    | `s.insert(0, "Hi ");`      |
| `s.replace(pos, len, t)`  | 替换一段字符                      | `s.replace(0, 2, "HE");`   |
| `s.clear()`               | 清空字符串                        | `s.clear();`               |
| `s.c_str()`               | 获取 C 风格字符串指针             | `printf("%s", s.c_str());` |

### 字符串常用转换

``` cpp
int x = stoi("123");           // string -> int
long long y = stoll("123456");
double d = stod("3.14");

string a = to_string(123);     // 数值 -> string
```

### 遍历字符串

``` cpp
for (int i = 0; i < (int)s.size(); ++i) {
    cout << s[i];
}

for (char c : s) {
    cout << c;
}
```

注意：`find()` 找不到时返回
`string::npos`，不要直接把返回值当作普通下标使用。

## 3. vector 动态数组

``` cpp
#include <vector>
vector<int> v;
vector<int> a(5);       // 5 个元素，默认初始化为 0
vector<int> b(5, 10);   // 5 个元素，初值均为 10
```

| 函数 / 操作              | 作用                      | 示例                               |
|:-------------------------|:--------------------------|:-----------------------------------|
| `v.size()`               | 元素个数                  | `v.size()`                         |
| `v.empty()`              | 是否为空                  | `v.empty()`                        |
| `v[i]`                   | 下标访问，不检查越界      | `v[0]`                             |
| `v.at(i)`                | 下标访问，会检查越界      | `v.at(0)`                          |
| `v.front()` / `v.back()` | 首元素 / 尾元素           | `v.back()`                         |
| `v.push_back(x)`         | 尾部添加元素              | `v.push_back(5);`                  |
| `v.emplace_back(x)`      | 尾部原地构造元素          | `v.emplace_back(5);`               |
| `v.pop_back()`           | 删除尾元素                | `v.pop_back();`                    |
| `v.insert(it, x)`        | 在迭代器位置插入          | `v.insert(v.begin(), 9);`          |
| `v.erase(it)`            | 删除指定位置              | `v.erase(v.begin());`              |
| `v.erase(l, r)`          | 删除区间 `[l, r)`         | `v.erase(v.begin(), v.begin()+2);` |
| `v.clear()`              | 清空元素                  | `v.clear();`                       |
| `v.resize(n)`            | 调整元素数量              | `v.resize(10);`                    |
| `v.reserve(n)`           | 预留容量，不改变 `size()` | `v.reserve(100);`                  |

### vector 排序与遍历

``` cpp
sort(v.begin(), v.end());                 // 升序
sort(v.begin(), v.end(), greater<int>()); // 降序
reverse(v.begin(), v.end());              // 反转

for (int x : v) {
    cout << x << " ";
}
```

### 二维 vector

``` cpp
vector<vector<int>> matrix(3, vector<int>(4, 0));
// 3 行 4 列，初值为 0

matrix[1][2] = 7;
```

注意： - `size()` 是当前元素个数，`capacity()` 是当前已分配容量。 -
`reserve()` 不会创建元素；需要改变元素数量时用 `resize()`。 - 对 vector
插入或删除元素，可能导致迭代器、指针或引用失效。

## 4. 数组与迭代器

### 普通数组

``` cpp
int a[] = {4, 2, 7, 1};
int n = sizeof(a) / sizeof(a[0]);
sort(a, a + n);
```

### 迭代器常用操作

``` cpp
v.begin();   // 指向第一个元素
v.end();     // 指向最后一个元素的下一个位置
v.rbegin();  // 反向迭代器起点（最后一个元素）
v.rend();    // 反向迭代器终点
```

标准区间通常采用左闭右开形式 `[begin, end)`：包含 `begin`，不包含
`end`。

## 5. 排序与查找

主要来自 `<algorithm>`。

| 函数                            | 作用                                   | 示例                                            |
|:--------------------------------|:---------------------------------------|:------------------------------------------------|
| `sort(first, last)`             | 升序排序                               | `sort(v.begin(), v.end());`                     |
| `stable_sort(first, last)`      | 稳定排序                               | `stable_sort(v.begin(), v.end());`              |
| `reverse(first, last)`          | 反转区间                               | `reverse(v.begin(), v.end());`                  |
| `find(first, last, x)`          | 查找元素                               | `find(v.begin(), v.end(), 3)`                   |
| `count(first, last, x)`         | 统计出现次数                           | `count(v.begin(), v.end(), 3)`                  |
| `binary_search(first, last, x)` | 判断是否存在                           | `binary_search(v.begin(), v.end(), 3)`          |
| `lower_bound(first, last, x)`   | 第一个不小于 `x` 的位置                | `lower_bound(v.begin(), v.end(), x)`            |
| `upper_bound(first, last, x)`   | 第一个大于 `x` 的位置                  | `upper_bound(v.begin(), v.end(), x)`            |
| `min_element(first, last)`      | 最小元素迭代器                         | `*min_element(v.begin(), v.end())`              |
| `max_element(first, last)`      | 最大元素迭代器                         | `*max_element(v.begin(), v.end())`              |
| `unique(first, last)`           | 将连续重复元素移到末尾并返回新逻辑结尾 | `v.erase(unique(v.begin(), v.end()), v.end());` |
| `nth_element(first, nth, last)` | 将第 `nth` 个位置放到排序后应在的位置  | `nth_element(v.begin(), v.begin()+2, v.end());` |

### lower_bound 与 upper_bound

必须先保证区间按相应比较规则有序。

``` cpp
sort(v.begin(), v.end());

auto it1 = lower_bound(v.begin(), v.end(), x); // >= x
auto it2 = upper_bound(v.begin(), v.end(), x); // > x

int firstPos = it1 - v.begin();
int countX = it2 - it1; // x 出现次数
```

如果没有找到合适位置，返回 `end()`。因此使用前应检查是否等于 `end()`。

### 自定义排序

``` cpp
vector<pair<int, int>> a;

sort(a.begin(), a.end(),
     [](const pair<int, int>& x, const pair<int, int>& y) {
         if (x.first != y.first) return x.first < y.first;
         return x.second > y.second;
     });
```

比较函数应满足严格弱序要求；不要使用 `<=` 代替 `<`。

## 6. 数值与数学函数

常用 `<numeric>`、`<algorithm>`、`<cmath>`。

| 函数                      | 作用                | 示例                                  |
|:--------------------------|:--------------------|:--------------------------------------|
| `max(a, b)` / `min(a, b)` | 两数较大值 / 较小值 | `max(3, 5)`                           |
| `abs(x)`                  | 绝对值              | `abs(-5)`                             |
| `sqrt(x)`                 | 平方根              | `sqrt(25.0)`                          |
| `pow(a, b)`               | 幂运算              | `pow(2, 3)`                           |
| `ceil(x)`                 | 向上取整            | `ceil(2.3)`                           |
| `floor(x)`                | 向下取整            | `floor(2.8)`                          |
| `round(x)`                | 四舍五入到最近整数  | `round(2.5)`                          |
| `accumulate(l, r, init)`  | 累加                | `accumulate(v.begin(), v.end(), 0LL)` |
| `gcd(a, b)`               | 最大公约数（C++17） | `gcd(12, 18)`                         |
| `lcm(a, b)`               | 最小公倍数（C++17） | `lcm(12, 18)`                         |
| `iota(l, r, start)`       | 连续赋值            | `iota(v.begin(), v.end(), 0)`         |

### 累加求和

``` cpp
long long sum = accumulate(v.begin(), v.end(), 0LL);
```

建议初始值使用 `0LL`，避免元素较多或数值较大时先按 `int` 累加造成溢出。

## 7. unordered_map / map 哈希表与映射

### unordered_map：无序哈希映射

``` cpp
#include <unordered_map>
unordered_map<string, int> mp;

mp["apple"] = 3;
mp["banana"] = 5;
```

| 操作               | 作用                                  |
|:-------------------|:--------------------------------------|
| `mp[key]`          | 访问或插入键；不存在时会创建默认值    |
| `mp.at(key)`       | 访问已有键；不存在会抛出异常          |
| `mp.count(key)`    | 判断键是否存在，结果为 0 或 1         |
| `mp.find(key)`     | 查找，返回迭代器；失败返回 `mp.end()` |
| `mp.erase(key)`    | 按键删除                              |
| `mp.erase(it)`     | 按迭代器删除                          |
| `mp.size()`        | 键值对数量                            |
| `mp.empty()`       | 是否为空                              |
| `mp.clear()`       | 清空                                  |
| `mp.emplace(k, v)` | 原地构造键值对                        |

遍历：

``` cpp
for (const auto& p : mp) {
    cout << p.first << " " << p.second << "\n";
}

// C++17 结构化绑定
for (const auto& [key, value] : mp) {
    cout << key << " " << value << "\n";
}
```

### map：有序映射

``` cpp
#include <map>
map<int, string> mp;
mp[2] = "two";
mp[1] = "one";
```

`map` 会按照键自动排序；`unordered_map` 不保证遍历顺序。

| 容器            | 常见操作平均 / 典型复杂度                    |
|:----------------|:---------------------------------------------|
| `unordered_map` | 查找、插入、删除平均 `O(1)`，最坏可达 `O(n)` |
| `map`           | 查找、插入、删除 `O(log n)`                  |

易错点：`mp[key]`
不只是查询。如果键不存在，它会插入一个新元素。只想查询时优先使用
`find()` 或 `count()`。

## 8. unordered_set / set 集合

### unordered_set

``` cpp
#include <unordered_set>
unordered_set<int> st;

st.insert(10);
st.insert(20);
```

| 操作           | 作用                       |
|:---------------|:---------------------------|
| `st.insert(x)` | 插入元素，重复元素不会增加 |
| `st.count(x)`  | 判断是否存在               |
| `st.find(x)`   | 查找元素                   |
| `st.erase(x)`  | 删除元素                   |
| `st.size()`    | 元素数量                   |
| `st.empty()`   | 是否为空                   |
| `st.clear()`   | 清空                       |

### set

``` cpp
#include <set>
set<int> st = {4, 1, 3};
// 自动按升序保存：1, 3, 4
```

`set` 自动排序且不允许重复；`unordered_set` 不保证顺序，平均查找更快。

## 9. stack / queue / deque

### stack：栈（后进先出）

``` cpp
#include <stack>
stack<int> st;

st.push(10);    // 入栈
st.emplace(20); // 原地构造
st.top();       // 查看栈顶
st.pop();       // 删除栈顶（不返回元素）
st.size();
st.empty();
```

### queue：队列（先进先出）

``` cpp
#include <queue>
queue<int> q;

q.push(10);
q.emplace(20);
q.front();  // 队头
q.back();   // 队尾
q.pop();    // 删除队头
q.size();
q.empty();
```

### deque：双端队列

``` cpp
#include <deque>
deque<int> dq;

dq.push_back(2);
dq.push_front(1);
dq.pop_back();
dq.pop_front();
dq.front();
dq.back();
dq.size();
dq.empty();
```

注意：`stack`、`queue` 的 `pop()` 都不返回被删除的元素。需要先用 `top()`
或 `front()` 取出，再 `pop()`。

## 10. priority_queue 优先队列

默认是大顶堆，队头为最大元素。

``` cpp
#include <queue>

priority_queue<int> maxHeap;
maxHeap.push(3);
maxHeap.push(8);
maxHeap.push(5);

cout << maxHeap.top(); // 8
maxHeap.pop();
```

### 小顶堆

``` cpp
priority_queue<int, vector<int>, greater<int>> minHeap;
```

### 自定义优先级（示例：pair 按 first 从小到大）

``` cpp
priority_queue<
    pair<int, int>,
    vector<pair<int, int>>,
    greater<pair<int, int>>
> pq;
```

常用操作：`push()`、`emplace()`、`top()`、`pop()`、`size()`、`empty()`。

复杂度：堆顶访问 `O(1)`；插入和删除堆顶 `O(log n)`。

## 11. algorithm 常用算法

``` cpp
// 交换
swap(a, b);

// 反转
reverse(v.begin(), v.end());

// 填充
fill(v.begin(), v.end(), 0);

// 全部满足条件
bool all = all_of(v.begin(), v.end(), [](int x) { return x > 0; });

// 至少一个满足条件
bool any = any_of(v.begin(), v.end(), [](int x) { return x % 2 == 0; });

// 全部不满足条件
bool none = none_of(v.begin(), v.end(), [](int x) { return x < 0; });

// 删除指定值（vector 的 erase-remove 惯用法）
v.erase(remove(v.begin(), v.end(), 3), v.end());

// 按条件删除
v.erase(remove_if(v.begin(), v.end(),
                  [](int x) { return x < 0; }),
        v.end());

// 下一个字典序排列
next_permutation(v.begin(), v.end());

// 上一个字典序排列
prev_permutation(v.begin(), v.end());
```

注意：`remove()` 本身不会改变容器的
`size()`，它只是调整元素并返回新的逻辑结尾。对 vector
删除元素时，通常要配合 `erase()`。

## 12. pair 与 tuple

### pair：存储两个值

``` cpp
pair<int, string> p = {1, "Alice"};

cout << p.first;
cout << p.second;

auto q = make_pair(2, string("Bob"));
```

`pair` 支持字典序比较：先比较 `first`，相等时再比较 `second`。

### tuple：存储多个值

``` cpp
#include <tuple>

tuple<int, string, double> t = {1, "Tom", 3.14};

int id = get<0>(t);
string name = get<1>(t);
double score = get<2>(t);
```

## 13. 位运算常用函数

``` cpp
int x = 10;

x & 1;       // 判断最低位：奇数为 1，偶数为 0
x << 1;      // 左移一位，通常相当于乘 2（注意溢出）
x >> 1;      // 右移一位
x ^ y;       // 按位异或
x | y;       // 按位或
x & y;       // 按位与
~x;          // 按位取反
```

常见技巧：

``` cpp
x & (x - 1);       // 清除最低位的 1
x & -x;            // 取出最低位的 1（有符号整数需注意边界）
(x & (x - 1)) == 0; // 判断正整数是否为 2 的幂
```

C++20 `<bit>` 中还有 `popcount()`、`countl_zero()`、`countr_zero()`
等函数；如果机试环境是 C++17，不要默认这些函数可用。

## 14. 输入输出与类型转换

### 快速输入输出

``` cpp
ios::sync_with_stdio(false);
cin.tie(nullptr);
```

一般在使用 `cin`、`cout` 的程序开头调用。调用后不要再混用依赖同步的
C、C++ 输入输出方式。

### 常见输入

``` cpp
int n;
cin >> n;

string s;
cin >> s;          // 读取到空白字符为止

string line;
getline(cin, line); // 读取整行
```

如果先用 `cin >>` 再用 `getline()`，要注意处理前一个输入留下的换行符。

### 数值类型转换

``` cpp
int a = 3;
double b = static_cast<double>(a);

string s = "123";
int x = stoi(s);

string t = to_string(x);
```

## 15. 刷题易错点

1.  **下标越界**：访问 `v[i]` 或 `s[i]` 前，确保 `i < size()`。
2.  **空容器访问**：调用 `top()`、`front()`、`back()`
    前，先判断容器非空。
3.  **`pop()` 不返回值**：`stack`、`queue`、`priority_queue` 的 `pop()`
    只负责删除。
4.  **`unordered_map[key]` 会插入**：只查询时用 `find()` 或 `count()`。
5.  **`find()` 的返回值**：容器的 `find()` 失败返回 `end()`；字符串的
    `find()` 失败返回 `string::npos`。
6.  **`sort()` 的区间**：右端点不包含在内，即 `[first, last)`。
7.  **二分查找前先排序**：`binary_search()`、`lower_bound()`、`upper_bound()`
    通常要求区间有序。
8.  **`unique()` 不直接缩短容器**：通常写成
    `erase(unique(...), end())`。
9.  **整数溢出**：累加、乘法和较大数据范围优先考虑 `long long`。
10. **迭代器失效**：vector
    扩容或插入、删除后，原迭代器可能失效，不要盲目继续使用。
11. **比较函数**：`sort` 的比较器使用严格小于关系，不要写 `<=`。
12. **复杂度意识**：`vector` 中间插入/删除通常为 `O(n)`；`unordered_map`
    操作平均 `O(1)`；`map` 操作为 `O(log n)`。

------------------------------------------------------------------------

## 附：刷题时最常用的组合

### 1. 数组去重并排序

``` cpp
sort(v.begin(), v.end());
v.erase(unique(v.begin(), v.end()), v.end());
```

### 2. 统计每个数字出现次数

``` cpp
unordered_map<int, int> cnt;
for (int x : nums) {
    ++cnt[x];
}
```

### 3. 判断数组中是否存在某个值

``` cpp
unordered_set<int> st(nums.begin(), nums.end());
if (st.count(target)) {
    // 存在
}
```

### 4. 找到数组最大值和最小值

``` cpp
int mx = *max_element(v.begin(), v.end());
int mn = *min_element(v.begin(), v.end());
```

使用前确保 `v` 非空。

### 5. 计算数组元素总和

``` cpp
long long sum = accumulate(v.begin(), v.end(), 0LL);
```

### 6. 统计有序数组中某个值出现次数

``` cpp
auto l = lower_bound(v.begin(), v.end(), target);
auto r = upper_bound(v.begin(), v.end(), target);
int cnt = r - l;
```

------------------------------------------------------------------------

## 学习建议

- 第一遍：熟悉容器的定义、增删改查和遍历。
- 第二遍：掌握排序、二分查找、哈希表、栈、队列和堆。
- 第三遍：做题时先尝试自己写，再查阅标准库，逐渐形成使用习惯。
- 不必死记所有函数；优先掌握高频函数，并理解参数、返回值和时间复杂度。

**刷题最值得熟练掌握的组合：**
`vector + sort + unordered_map + unordered_set + stack + queue + priority_queue + lower_bound/upper_bound`。
