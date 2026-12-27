# C++ `string` 常用操作速查手册

适用于 LeetCode 刷题与 C++ 机试复习。

## 1. 定义与初始化

``` cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1;              // 空字符串
    string s2 = "hello";    // 直接初始化
    string s3("world");     // 构造初始化
    string s4(5, 'a');      // "aaaaa"
    string s5 = s2;         // 拷贝字符串
}
```

## 2. 获取字符串长度

``` cpp
string s = "hello";

s.size();       // 5
s.length();     // 5，与 size() 等价
s.empty();      // 判断是否为空，返回 bool
```

## 3. 访问与遍历字符

``` cpp
string s = "hello";

char a = s[0];       // 'h'
char b = s[1];       // 'e'
char c = s.front();  // 首字符 'h'
char d = s.back();   // 尾字符 'o'

s[0] = 'H';          // 修改字符，结果为 "Hello"
```

普通遍历：

``` cpp
for (int i = 0; i < s.size(); i++) {
    cout << s[i];
}
```

范围 for 遍历：

``` cpp
for (char c : s) {
    cout << c;
}
```

通过引用修改原字符串：

``` cpp
for (char &c : s) {
    c = 'a';
}
```

## 4. 字符串拼接

``` cpp
string s1 = "hello";
string s2 = "world";

string s3 = s1 + s2;  // "helloworld"

s1 += s2;             // 追加整个字符串
s1 += '!';            // 追加一个字符
s1.push_back('!');    // 追加一个字符
s1.append("abc");     // 追加字符串
```

## 5. 删除与插入

### 删除

``` cpp
string s = "abcdef";

s.erase(2, 3);  // 从下标 2 开始删除 3 个字符，结果为 "abf"
s.pop_back();   // 删除最后一个字符
s.clear();      // 清空字符串
```

`erase(pos, len)`：从下标 `pos` 开始删除 `len` 个字符。

### 插入

``` cpp
string s = "abcd";

s.insert(2, "XYZ");  // 在下标 2 之前插入，结果为 "abXYZcd"
```

`insert(pos, str)`：在下标 `pos` 之前插入字符串 `str`。

## 6. 截取子串：`substr()`

``` cpp
string s = "abcdefgh";

string a = s.substr(2, 3);  // "cde"
string b = s.substr(2);     // "cdefgh"
string c = s.substr(0, 3);  // "abc"
```

语法：

``` cpp
s.substr(pos, len);
```

-   `pos`：截取起始下标。
-   `len`：截取长度。
-   `substr()` 返回一个新字符串，不会修改原字符串。

## 7. 查找：`find()`

``` cpp
string s = "hello world";

int pos = s.find("world");  // 6

s.find("hello");  // 0
s.find('o');      // 第一次出现的位置
s.find("abc");    // string::npos，表示未找到
```

判断子串或字符是否存在：

``` cpp
if (s.find('o') != string::npos) {
    cout << "存在";
}
```

从指定位置开始查找：

``` cpp
s.find("o", 5);  // 从下标 5 开始查找
```

注意：`find()` 返回类型是 `string::size_type`。判断是否找到时，推荐与
`string::npos` 比较，不要依赖 `-1`。

## 8. 字符串比较

``` cpp
string s1 = "abc";
string s2 = "abd";

s1 == s2;  // 是否相等
s1 != s2;  // 是否不等
s1 < s2;   // 字典序比较
s1 > s2;
```

字符串按字典序逐字符比较：

``` cpp
"abc" < "abd";   // true
"abc" < "abcd";  // true
```

## 9. 字符串与数字转换

### 数字转字符串

``` cpp
int x = 123;
string s = to_string(x);  // "123"
```

`to_string()` 也支持其他常见数值类型，例如 `long long` 和 `double`。

### 字符串转数字

``` cpp
string s = "123";

int a = stoi(s);          // 转 int
long long b = stoll(s);   // 转 long long
double c = stod("3.14");  // 转 double
```

如果字符串内容不合法或数值超出目标类型范围，转换函数可能抛出异常。

## 10. 字符判断与大小写转换

需要引入：

``` cpp
#include <cctype>
```

常用函数：

``` cpp
char c = 'a';

toupper(c);  // 转大写，结果为 'A'
tolower(c);  // 转小写，结果为 'a'

isdigit(c);  // 是否为数字字符
isalpha(c);  // 是否为字母
isalnum(c);  // 是否为字母或数字
isspace(c);  // 是否为空白字符
```

将字符串转为大写：

``` cpp
string s = "hello";

for (char &c : s) {
    c = toupper(static_cast<unsigned char>(c));
}
```

将字符串转为小写：

``` cpp
for (char &c : s) {
    c = tolower(static_cast<unsigned char>(c));
}
```

## 11. `string` 与字符数组

``` cpp
string s = "hello";
char arr[] = "hello";
```

  操作       `string`       C 风格字符数组
  ---------- -------------- ------------------
  获取长度   `s.size()`     `strlen(arr)`
  访问字符   `s[i]`         `arr[i]`
  修改字符   `s[i] = 'a'`   `arr[i] = 'a'`
  拼接       `s += "abc"`   `strcat()`
  比较       `s1 == s2`     `strcmp()`
  截取       `s.substr()`   通常需要额外处理

刷题时通常优先使用 `string`，因为它能自动管理长度并支持动态增删。

## 12. 常用操作速查表  

  操作目的     写法                   说明  
  ------------ ---------------------- ------------------  
  获取长度     `s.size()`             返回字符字节数  
  判断为空     `s.empty()`            返回 `bool`  
  访问字符     `s[i]`                 下标访问  
  首字符       `s.front()`            返回首字符  
  尾字符       `s.back()`             返回尾字符  
  追加字符     `s.push_back('a')`     尾部追加  
  删除尾字符   `s.pop_back()`         删除最后一个字符  
  拼接         `s += "abc"`           追加字符串  
  删除         `s.erase(2, 3)`        删除指定区间  
  插入         `s.insert(2, "abc")`   指定位置插入  
  截取         `s.substr(2, 3)`       截取子串  
  查找         `s.find("abc")`        查找子串  
  清空         `s.clear()`            清空字符串  
  比较         `s1 == s2`             比较字符串  
  转数字       `stoi(s)`              转为 `int`  
  转字符串     `to_string(x)`         数字转 `string`  
  转大写       `toupper(c)`           字符转大写  
  转小写       `tolower(c)`           字符转小写  

## 13. 常见易错点

### 13.1 下标越界

``` cpp
string s = "abc";
cout << s[3];  // 越界：合法下标为 0、1、2
```

访问前确保下标满足：

``` cpp
0 <= i && i < s.size()
```

### 13.2 `find()` 未找到

``` cpp
if (s.find("abc") == string::npos) {
    cout << "没有找到";
}
```

### 13.3 `substr()` 不修改原字符串

``` cpp
string s = "abcdef";
string t = s.substr(2, 3);

// s 仍然是 "abcdef"
// t 是 "cde"
```

### 13.4 删除后字符串长度改变

``` cpp
string s = "abcdef";
s.erase(2, 1);  // 结果为 "abdef"
```

删除后，后面的字符会向前移动，后续下标可能发生变化。

### 13.5 中文与 UTF-8 编码

对于 ASCII 英文字母，通常一个字符占一个字节，可以直接用 `s[i]` 访问。

UTF-8 编码的中文字符通常占多个字节，因此 `string`
的下标访问并不等于按完整汉字访问。`size()`
统计的是字节数，不一定是用户看到的字符数量。

## 14. 机试优先掌握的操作

建议优先熟练掌握以下六个操作：

1.  `s.size()`：获取长度。
2.  `s[i]`：访问或修改字符。
3.  `s.substr(pos, len)`：截取子串。
4.  `s.find(target)`：查找字符或子串。
5.  `s.erase(pos, len)`：删除指定区间。
6.  `s += str`：拼接字符串。

掌握这些操作后，再结合双指针、哈希表、滑动窗口等算法练习字符串题目。
