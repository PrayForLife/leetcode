# C++ 常见简写与语法糖

适用于 LeetCode 刷题和 C++ 机试。以下示例默认使用 `using namespace std;`，按需引入 `<iostream>`、`<vector>`、`<string>`、`<unordered_map>`、`<algorithm>`、`<utility>` 等头文件。示例主要采用 C++11，结构化绑定需要 C++17。

## 1. 范围 for 循环（C++11）

```cpp
vector<int> nums = {1, 2, 3};

// 普通写法
for (int i = 0; i < nums.size(); i++) {
    cout << nums[i] << endl;
}

// 简写：不需要下标时
for (int x : nums) {
    cout << x << endl;
}
```

| 写法 | 含义 |
|---|---|
| `for (auto x : nums)` | 复制元素 |
| `for (auto &x : nums)` | 引用元素，可以修改原数据 |
| `for (const auto &x : nums)` | 只读引用，避免复制 |

```cpp
for (auto &x : nums) x *= 2; // nums 变为 {2, 4, 6}
for (char c : string("abc")) cout << c;
```

需要下标、倒序或自定义步长时，通常仍使用普通 for 循环。

## 2. auto 自动类型推导（C++11）

```cpp
unordered_map<string, int> mp;

// 普通写法
unordered_map<string, int>::iterator it = mp.begin();

// 简写
auto it2 = mp.begin();
auto n = 10;       // int
auto s = string("abc"); // string
```

`auto` 默认不保留引用；需要修改原对象时使用 `auto &`。

## 3. 哈希表遍历与结构化绑定（C++17）

```cpp
unordered_map<string, int> mp = {{"a", 1}, {"b", 2}};

for (const auto &p : mp) {
    cout << p.first << " " << p.second << endl;
}

// C++17 简写
for (const auto &[key, value] : mp) {
    cout << key << " " << value << endl;
}
```

`first` 是键，`second` 是值。若使用 `auto &[key, value]`，可以修改 value，但不能修改 unordered_map 的 key。

## 4. 三目运算符

格式：`条件 ? 条件为真时的表达式 : 条件为假时的表达式`。

```cpp
int a = 3, b = 5;
int ans;
if (a > b) ans = a;
else ans = b;

// 简写
ans = a > b ? a : b;
```

链表题常见写法：

```cpp
int n1 = l1 ? l1->val : 0;
```

如果 l1 非空，取节点值，否则取 0。只会计算被选中的分支。复杂的多层条件建议使用 if-else。

## 5. 复合赋值运算符

| 普通写法（普通整数变量） | 简写 |
|---|---|
| `x = x + 2` | `x += 2` |
| `x = x - 2` | `x -= 2` |
| `x = x * 2` | `x *= 2` |
| `x = x / 2` | `x /= 2` |
| `x = x % 2` | `x %= 2` |
| `x = x & y` | `x &= y` |
| `x = x \| y` | `x \|= y` |
| `x = x ^ y` | `x ^= y` |
| `x = x << 1` | `x <<= 1` |
| `x = x >> 1` | `x >>= 1` |

```cpp
mp["apple"]++; // 统计出现次数，不存在时默认初始化为 0
```

## 6. 自增与自减

```cpp
int i = 3;
int a = i++; // a = 3, i = 4：先取旧值，再自增
int b = ++i; // b = 5, i = 5：先自增，再取新值
```

`i--` 和 `--i` 同理。单独作为语句时，`i++` 和 `++i` 对普通整数的效果相同。避免在同一表达式中多次修改同一个变量。

## 7. 条件判断简写与短路求值

```cpp
if (x) {}           // 对整数：x != 0
if (!x) {}          // 对整数：x == 0
if (ptr) {}         // 指针非空
if (!ptr) {}        // 指针为空
if (!s.empty()) {}  // 字符串非空

if (ptr && ptr->val == 1) {} // ptr 为空时，不访问 ptr->val
```

`&&` 左边为假时不计算右边；`||` 左边为真时不计算右边。不要把 `&`、`|` 与逻辑运算符混淆。

## 8. 花括号初始化（C++11）

```cpp
vector<int> v = {1, 2, 3};
vector<string> strs = {"eat", "tea"};
unordered_map<char, int> mp = {{'a', 1}, {'b', 2}};
pair<int, int> p = {1, 2};
```

注意：`vector<int> a(3, 5)` 得到三个 5；`vector<int> b{3, 5}` 得到两个元素 3 和 5。

## 9. return 简写

```cpp
// 在返回 bool 的函数中
if (a == b) return true;
else return false;

// 简写
return a == b;
```

在返回 `vector<int>` 的函数中：

```cpp
return {i, j}; // 等价于 return vector<int>{i, j};
return {};     // 返回空 vector（取决于函数返回类型）
```

## 10. push_back 与 emplace_back

```cpp
vector<pair<int, int>> v;
v.push_back(make_pair(1, 2));
v.push_back({1, 2});
v.emplace_back(1, 2); // 直接传入 pair 的构造参数
```

```cpp
vector<unordered_map<char, int>> tables;
tables.push_back(unordered_map<char, int>());
// 或者更简洁地添加一个空哈希表
tables.emplace_back();
```

插入已有对象时两者通常都可用；emplace_back 并不保证不复制已有对象，也不保证一定更快。

## 11. using 类型别名（C++11）

```cpp
using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;
using Hash = unordered_map<char, int>;

ll n = 10000000000LL;
vector<Hash> tables(3);
```

旧式写法：`typedef long long ll;`。

## 12. Lambda 匿名函数（C++11）

```cpp
vector<int> nums = {3, 1, 2};
sort(nums.begin(), nums.end(), [](int a, int b) {
    return a > b;
}); // 降序：3, 2, 1
```

格式：`[捕获列表](参数列表) { 函数体 }`。

- `[]`：不捕获外部局部变量。
- `[=]`：按值捕获用到的外部局部变量（一般情况）。
- `[&]`：按引用捕获用到的外部局部变量（一般情况）。

排序比较器不能用 `a >= b` 代替 `a > b`。

## 13. STL 常用简洁写法

```cpp
sort(s.begin(), s.end());       // 字符串升序排序
reverse(s.begin(), s.end());    // 字符串反转
sort(v.rbegin(), v.rend());     // 数字 vector 降序排序
swap(a, b);                     // 交换两个变量
int m = max(a, b);              // 取最大值
int n = min(a, b);              // 取最小值
```

```cpp
unordered_map<string, vector<string>> mp;
string str = "eat";
string key = str;
sort(key.begin(), key.end());
mp[key].emplace_back(str); // 不存在时自动创建空 vector，再添加 str
```

## 14. 常见竞赛缩写（了解即可）

```cpp
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define all(v) (v).begin(), (v).end()

// 使用示例
rep(i, 5) cout << i;
sort(all(nums));
```

这些是预处理宏，不是 C++ 内置语法。宏可能造成变量冲突、重复求值等问题，初学及机试阶段建议优先使用普通写法。

## 15. 机试速查表

| 简写 | 用途 | 标准要求 |
|---|---|---|
| `for (auto &x : v)` | 遍历并修改元素 | C++11 |
| `auto it = mp.begin()` | 自动推导类型 | C++11 |
| `for (auto &[k, v] : mp)` | 拆解键值对 | C++17 |
| `a > b ? a : b` | 条件选择 | C++98 |
| `x += 1` / `++x` | 累加、自增 | C++98 |
| `if (ptr)` | 判断指针非空 | C++98 |
| `return {i, j}` | 列表初始化返回对象 | C++11 |
| `v.emplace_back(args...)` | 尾部原地构造 | C++11 |
| `using ll = long long` | 类型别名 | C++11 |
| `[](int a, int b){ return a > b; }` | 匿名比较函数 | C++11 |

**学习建议：** 优先掌握范围 for、auto、三目运算符、复合赋值、引用、花括号初始化和哈希表遍历。简写的目的是让代码更清晰，而不是单纯减少字符数量。
