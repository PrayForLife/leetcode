vector : C++ 标准库提供的动态数组，可以自动管理内存和数组长度。
用法示例 :
vector<int> nums = {2, 7, 11, 15};

nums[0];          // 访问第一个元素
nums.size();      // 获取数组长度，结果为4
nums.push_back(8); // 在末尾添加元素8
nums.pop_back();  // 删除末尾元素
传参数时候引用变量,可以避免重复复制一遍数组 : vector<int>& nums


unordered_map : C++ 标准库提供的哈希表。
定义格式 : unordered_map<键的类型, 值的类型> 变量名;
用法示例 :
unordered_map<int, int> hashtable;
hashtable[2] = 0;
hashtable[7] = 1;
hashtable[11] = 2;
