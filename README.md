# C++ 算法学习记录

> 日期: 2026-08-10 至 2026-08-12
> 主题: 哈希表, 排序, 双指针, 去重, 边界检查与性能优化

[项目导航](#1-项目导航) | [每日学习日志](#2-每日学习日志) | [题解笔记](#3-题解笔记) | [专题复盘](#4-专题复盘) | [回归测试](#5-回归测试) | [当前状态与待办](#6-当前状态与待办) | [阶段复盘](#7-阶段复盘) | [专属做题路线](#8-专属做题推荐顺序)

## 1. 项目导航

这个仓库用于记录 LeetCode C++ 算法学习过程. 当前包含7个题目文件:

### 1.1 题目索引

| 序号 | 题目与文件 | 当前状态 | 核心内容 |
|---:|---|---|---|
| 1 | [Two Sum](./1.Two_Sum.cpp) | 已通过 | 哈希表, 补数查找 |
| 2 | [Three Sum](./2.Three_Sum.cpp) | 已通过 | 排序, 双指针, 源头去重 |
| 3 | [Three Sum Closest](./3.Three_Sum_Closest.cpp) | 已通过 | 排序, 双指针, 最小差值 |
| 4 | [Add Two Numbers](./4.Add_Two_Numbers.cpp) | 已通过 | 链表, dummy 节点, 进位 |
| 5 | [Multiply Strings](./5.Multiply_Strings.cpp) | 已通过 | 大数运算, 链表复用, 部分积 |
| 6 | [Container With Most Water](./6.Container_With_Most_Water.cpp) | 已完成 | 暴力枚举, 线性双指针 |
| 7 | [Trapping Rain Water](./7.Trapping_Rain_Water.cpp) | 学习中 | 按层统计, 按列统计, 复杂度优化 |

编辑器配置位于 `.vscode/settings.json`, 当前使用4空格缩进和 `vcFormat`.

### 1.2 文档结构

README 固定按照以下顺序维护:

```text
每日学习日志
-> 记录当天完成内容, 提交和学习状态

题解笔记
-> 按题目集中记录思路演进, 错误和复杂度

专题复盘
-> 汇总跨题模式, 性能变化和调试经验

回归测试与待办
-> 保存边界用例和下一步计划

专属做题路线
-> 按知识迁移关系维护长期题单和完成状态
```

本仓库现阶段更重视保留思考过程和错误记录, 而不是只保存最终标准答案.

## 2. 每日学习日志

### 2.1 2026-08-10

第一天主要建立了以下算法模式:

1. 将 `a + b = target` 转化为查找 `target - a`.
2. 使用哈希表记录已经访问过的值, 以空间换时间.
3. 排序后利用单调性控制双指针移动.
4. 区分基于下标的重复和基于数值组合的重复.
5. 检查循环的每条分支是否一定推进状态或退出.
6. 在访问数组之前先检查指针边界.
7. 认识 `size_t` 的无符号下溢风险.
8. 认识数据结构选择对实际运行时间和内存的巨大影响.

本次学习不只是完成两道题, 还完整经历了暴力枚举, 优化尝试, 死循环诊断, 越界诊断, 去重设计和性能对比.

### 2.2 2026-08-11

提交 `530500f`, 提交说明为 `0811`. 当天继续完成了以下内容:

1. 为 Three Sum 写出固定最左元素的 `method5`, 在答案产生阶段直接完成去重.
2. 独立完成并通过 Three Sum Closest.
3. 独立完成并通过 Add Two Numbers.
4. 独立完成并通过 Multiply Strings 的链表方案.
5. 开始分析 Container With Most Water, 写出面积公式, 但尚未完成实现.

当天新增或修改了426行代码与记录. 与前一天相比, 学习重点从单题调试扩展到了算法迁移, 链表构造, 进位状态和问题建模.

提交信息:

```text
commit: 530500ff1d55c058b11875459fe4779102d7cca9
date:   2026-08-11 17:31:47 +0800
title:  0811
```

| 文件 | 当天状态 | 主要内容 |
|---|---|---|
| `2.Three_Sum.cpp` | 已完成并通过 | 新增 Method 5, 固定最左元素, 双指针向内收缩, 源头去重 |
| `3.Three_Sum_Closest.cpp` | 已完成并通过 | 维护最小绝对差值和差值方向 |
| `4.Add_Two_Numbers.cpp` | 已完成并通过 | dummy 节点, 链表逐位相加, 进位处理 |
| `5.Multiply_Strings.cpp` | 已完成并通过 | 字符串转逆序链表, 分位相乘, 错位相加 |
| `6.Container_With_Most_Water.cpp` | 尚未完成 | 已得到面积公式, 主函数为空 |

当天出现了两条明确的知识迁移路线:

```text
Three Sum -> Three Sum Closest
Add Two Numbers -> Multiply Strings
```

### 2.3 2026-08-12

当天白天上班较为疲惫, 晚间约20:00开始学习. 主要完成了以下内容:

1. 完成 Container With Most Water 的暴力版本.
2. 独立推导并完成 Container With Most Water 的线性双指针版本.
3. 开始挑战 Hard 难度的 Trapping Rain Water.
4. 独立写出按层和按单位格判断的 Method 1, 正确但超时.
5. 独立消除同一高度层内的重复左右搜索, 写出 Method 2.
6. 将复杂度从 `O(max_height * n^2)` 降到 `O(max_height * n)`, 但极端数据下仍然超时.
7. 在提示后理解需要从按层统计转向按列统计, 并想到缓存每个位置的左右最高柱子.

从文件时间看, 当晚学习记录持续到约22:26. 这只是墙钟跨度, 中间包含休息和听歌, 不等同于纯学习时长.

当天最值得记录的并不是是否立即通过 Hard 题, 而是连续完成了两次有效建模:

```text
按每个水格重复查找边界
-> 按每一层一次扫描整个数组
-> 按每一列直接计算水量
```

前两种方案虽然超时, 但每一次都明确消除了一类重复工作.

## 3. 题解笔记

### 3.1 Two Sum

#### 题目目标

给定整数数组 `nums` 和整数 `target`, 返回两个不同元素的下标, 使它们的和等于 `target`.

核心条件是:

```text
nums[i] + nums[j] = target
```

需要返回下标, 不能重复使用同一个元素.

#### 暴力思路

最直接的方法是枚举所有下标对:

```cpp
for (int i = 0; i < nums.size(); ++i) {
    for (int j = i + 1; j < nums.size(); ++j) {
        if (nums[i] + nums[j] == target) {
            return {i, j};
        }
    }
}
```

复杂度:

- 时间复杂度: `O(n^2)`.
- 额外空间复杂度: `O(1)`.

暴力法容易想到并且适合作为正确性基线, 但没有利用已经检查过的信息.

#### 哈希表优化

将等式变形:

```text
nums[j] = target - nums[i]
```

遍历当前元素 `nums[i]` 时, 只需要检查它的补数 `target - nums[i]` 是否已经出现.

当前实现的核心结构:

```cpp
std::unordered_map<int, int> idx;
```

含义是:

```text
key   = 已经出现的数字
value = 该数字的下标
```

算法流程:

```cpp
for (size_t i = 0; i < nums.size(); ++i) {
    int need = target - nums[i];
    auto it = idx.find(need);

    if (it != idx.end()) {
        return {it->second, static_cast<int>(i)};
    }

    idx[nums[i]] = static_cast<int>(i);
}
```

复杂度:

- 平均时间复杂度: `O(n)`.
- 额外空间复杂度: `O(n)`.
- 理论最坏时间复杂度: 哈希严重冲突时可能退化, 但通常按平均 `O(n)` 分析.

#### 为什么先查找再插入

测试输入:

```cpp
nums = {3, 3};
target = 6;
```

正确执行过程:

```text
i = 0, need = 3, 哈希表中没有, 插入 3 -> 0
i = 1, need = 3, 找到下标0, 返回 {0,1}
```

如果先插入当前元素再查找, 第一个 `3` 可能找到自己, 错误返回 `{0,0}`.

因此得到一个重要规律:

> 当题目禁止重复使用当前元素时, 应先查询历史状态, 再把当前状态加入历史.

#### C++ 知识点

- `unordered_map` 基于哈希表, 不保证键的顺序, 平均查找复杂度为 `O(1)`.
- `map` 通常基于平衡树, 键有序, 查找复杂度为 `O(log n)`.
- `find` 不会插入不存在的键, 而 `operator[]` 可能创建新键.
- `vector::size()` 返回 `size_t`, 而题目返回 `vector<int>`, 因此需要关注显式类型转换.
- 当前题目约束下下标能够安全转换为 `int`.

### 3.2 Three Sum

#### 题目目标和主要难点

从数组中找出所有不重复三元组:

```text
a + b + c = 0
```

主要难点不是仅仅找到一个答案, 而是同时满足:

- 3个下标互不相同.
- 输出所有合法三元组.
- 三元组按照数值去重.
- 在 `nums.length <= 3000` 的约束下控制时间复杂度.

#### Method 1 - 暴力枚举加 set 去重

第一版先排序, 然后使用3层循环枚举 `i < j < k`:

```text
排序数组
枚举第1个下标
枚举第2个下标
枚举第3个下标
和为0时插入 set
```

排序保证每个三元组内部按从小到大排列, `set<vector<int>>` 负责结果去重.

优点:

- 思路直接.
- 容易验证正确性.
- `set` 自动处理重复结果.

不足:

- 3层循环导致时间复杂度约为 `O(n^3)`.
- `set` 插入还需要树查找和节点分配.
- 数据规模达到3000时会超时.

这版代码的价值在于建立正确性基线, 并学习如何从 `set` 迭代器区间构造 `vector`:

```cpp
return std::vector<std::vector<int>>(
    unique_result.begin(), unique_result.end());
```

#### Method 2 - 哈希表迁移尝试

受到 Two Sum 启发, 曾尝试将三数之和转化为:

```text
固定两个数, 查找它们和的相反数
```

这个方向在算法上并非不可行, 可以做到平均 `O(n^2)`. 但三数之和还要解决三元组规范化和跨轮次去重, 实现复杂度高于 Two Sum.

原草稿中的:

```cpp
std::unordered_map<std::vector<int>, int> idx;
```

不能直接使用, 因为标准库没有为 `vector<int>` 提供默认哈希函数. 可以自定义哈希函数, 但这并不能自动解决三元组重复问题.

因此放弃该草稿是工程选择, 不代表哈希法在理论上完全不可行.

#### Method 3 - 固定中间位置向外搜索

排序后固定中间下标 `i`:

```text
left < i < right
```

初始化:

```cpp
left_index = i - 1;
right_index = i + 1;
```

双指针向外移动:

- `sum < 0` 时, 减小 `left` 只会让总和更小, 因此增加 `right`.
- `sum > 0` 时, 增加 `right` 只会让总和更大, 因此减小 `left`.
- `sum == 0` 时, 记录答案并移动两个指针.

对于固定的 `i`, 两个指针各自单调移动, 扫描次数为 `O(n)`. 外层有 `O(n)` 个中间位置, 所以搜索主体是 `O(n^2)`.

这个固定中间位置的算法在搜索逻辑上是可行的. 它的问题主要是去重困难, 不是双指针方向错误.

#### 第一次死循环

早期代码在 `sum == 0` 时只插入答案:

```cpp
else {
    unique_result.insert(...);
}
```

此时 `left_index` 和 `right_index` 都没有改变. 下一轮仍然计算同样的3个元素, 结果依旧为0, 因而无限循环.

测试过程:

```text
找到答案
-> 指针不变
-> 循环条件仍成立
-> 再次找到相同答案
-> 永远重复
```

由此形成通用调试检查:

> 对于每个 `while` 循环, 检查每条分支是否一定改变循环状态或执行退出.

#### `size_t` 和左边界问题

早期循环条件写成:

```cpp
while (right_index != nums.size() && left_index != 0)
```

这会导致下标0永远不参与计算. 例如 `{-2,0,2}` 中, `left_index` 一开始就是0, 循环直接退出.

如果 `left_index` 使用 `size_t`, 也不能写:

```cpp
left_index >= 0
```

因为 `size_t` 是无符号类型, 该条件永远成立. 当0继续减1时会下溢为一个很大的正数.

当前学习阶段的处理方式是对可能移动到负数的下标使用 `int`, 并先检查边界:

```cpp
while (left_index >= 0 && right_index < n) {
    // 安全访问数组
}
```

#### 找到答案后为什么两侧独立去重

题目按三元组数值判断重复, 而不是按下标判断重复.

找到一个结果后, 保存当前左右值:

```cpp
int left_value = nums[left_index];
int right_value = nums[right_index];
```

排序使相同数字形成连续区间, 因此左右两侧分别跳过各自的重复块:

```cpp
while (left_index >= 0 && nums[left_index] == left_value) {
    --left_index;
}

while (right_index < n && nums[right_index] == right_value) {
    ++right_index;
}
```

不能只写一个组合条件:

```cpp
if (left_is_duplicate && right_is_duplicate)
```

因为左右两侧是否重复是两个独立状态. 左侧重复时应该跳过左侧, 右侧重复时应该跳过右侧, 两侧同时重复时分别跳过两侧.

同时, 使用 `while` 而不是 `if`, 才能跳过长度大于2的完整重复区间.

#### `[0,0,0,0]` 暴露的跨 i 去重问题

即使单次双指针搜索内部完成去重, 固定中间位置仍可能在不同的 `i` 中生成相同答案:

```text
i = 1 -> 得到 [0,0,0]
i = 2 -> 再次得到 [0,0,0]
```

不能简单跳过所有重复的 `nums[i]`, 因为反例:

```cpp
{-3,-1,-1,2}
```

要得到 `[-1,-1,2]`, 必须让第二个 `-1` 充当中间位置. 如果看到重复的 `-1` 就跳过, 会漏解.

固定中间位置的去重需要区分:

```text
a < b < c
a == b < c
a < b == c
a == b == c
```

这可以实现, 但规则复杂且容易出错.

结论:

```text
固定中间位置:
搜索正确, 跨 i 去重困难.

固定最左位置:
搜索正确, 去重自然.
```

#### Method 4 - vector 加批量去重

当前通过版本继续保留固定中间位置, 但移除了搜索过程中的 `set`:

```cpp
std::vector<std::vector<int>> result;
```

找到答案时直接追加:

```cpp
result.push_back({left_value, nums[i], right_value});
```

搜索结束后统一处理跨 `i` 重复:

```cpp
sort(result.begin(), result.end());
result.erase(unique(result.begin(), result.end()), result.end());
```

相比 `set<vector<int>>`, 该方案的优势:

- `push_back` 平均为 `O(1)`.
- 不需要红黑树节点中的额外指针.
- 不需要每次答案都进行 `O(log R)` 的树查找.
- 外层 `vector` 连续存储, 缓存局部性更好.
- 返回结果时不再同时保留一份 `set` 和一份复制后的 `vector`.

设搜索过程中产生 `K` 个答案, 包含重复项. 当前方法复杂度约为:

```text
输入排序: O(n log n)
双指针搜索: O(n^2)
结果排序: O(K log K)
结果去重: O(K)
结果存储: O(K)
```

它仍然会先保存重复答案, 但实际性能已经比树结构明显改善.

#### Method 5 - 固定最左元素的标准双指针

8月11日完成了此前计划中的标准版本. 核心结构从固定中间位置改为固定最左位置:

```text
i < left < right
```

每轮初始化:

```cpp
int left_index = i + 1;
int right_index = n - 1;
```

排序后, 当前总和与0的关系可以唯一决定移动方向:

```cpp
if (sum < 0) {
    ++left_index;
} else if (sum > 0) {
    --right_index;
}
```

原因是:

- 总和小于0时, 需要增大总和. 左指针右移可以获得更大的值.
- 总和大于0时, 需要减小总和. 右指针左移可以获得更小的值.
- 保留较短的搜索区间不会漏解, 因为每次被排除的一整类组合都不可能满足目标.

外层去重:

```cpp
if (i > 0 && nums[i] == nums[i - 1]) {
    continue;
}
```

内层找到答案后, 分别跳过左右重复值:

```cpp
while (left_index < right_index &&
       nums[left_index] == nums[left_index + 1]) {
    ++left_index;
}

while (left_index < right_index &&
       nums[right_index] == nums[right_index - 1]) {
    --right_index;
}

++left_index;
--right_index;
```

这一次改动解决了 Method 4 的根本限制:

- 不再固定中间元素.
- 不再产生跨 `i` 的重复答案.
- 不再依赖结果末尾的 `sort + unique`.
- 不再需要 `set`.
- `[0,0,0,0]` 只会输出一次 `[0,0,0]`.
- `[-3,-1,-1,2]` 仍能找到 `[-1,-1,2]`.

复杂度:

- 输入排序: `O(n log n)`.
- 双指针搜索: `O(n^2)`.
- 额外算法空间: 不计算返回结果时接近 `O(1)`.
- 返回结果空间: `O(R)`, 其中 `R` 是不重复答案数量.

当前 Method 5 已经独立通过测试. 仍可继续做的小优化:

- 外层上界从 `i < n` 收紧为 `i < n - 2`.
- 当 `nums[i] > 0` 时提前 `break`.
- 将无前缀的 `sort` 改为 `std::sort`, 便于源文件独立编译.
- 统一使用 `int n` 完成下标比较, 避免和 `size_t` 混用.

### 3.3 Three Sum Closest

#### 思路来源

Three Sum Closest 与 Three Sum 的骨架几乎相同:

```text
排序
-> 固定最左元素
-> 左右双指针
-> 根据当前和与目标的关系移动
```

区别在于 Three Sum 寻找所有恰好等于0的三元组, Three Sum Closest 只需要返回距离 `target` 最近的一个和.

#### 当前状态设计

代码使用:

```cpp
int differ = INT_MAX;
int flag = 2;
```

- `differ` 保存当前最小绝对差值.
- `flag == 0` 表示最接近的和小于 `target`.
- `flag == 1` 表示最接近的和大于 `target`.

每轮计算:

```cpp
int temp_differ =
    target - nums[i] - nums[left_index] - nums[right_index];
```

如果 `temp_differ > 0`, 说明当前和小于目标, 需要增加左指针. 如果 `temp_differ < 0`, 说明当前和大于目标, 需要减小右指针. 如果差值恰好为0, 可以立即返回 `target`.

循环结束后根据差值方向恢复最接近的和:

```cpp
if (flag == 0) {
    return target - differ;
}
return target + differ;
```

#### 为什么不需要 Three Sum 式去重

这道题只返回一个最接近的和, 不返回所有三元组. 重复值最多带来重复计算, 不会产生重复输出集合.

因此去重不是正确性的必要条件. 可以在后续优化中跳过重复固定值, 但第一目标是正确维护最小差值.

#### 复杂度和后续简化

- 排序: `O(n log n)`.
- 双指针搜索: `O(n^2)`.
- 额外空间: 不计算排序栈时为 `O(1)`.

当前 `differ + flag` 方案能够工作. 后续可以考虑直接维护:

```cpp
int closest_sum;
```

通过比较:

```cpp
abs(current_sum - target) < abs(closest_sum - target)
```

直接更新答案. 这样可以减少差值正负和最终恢复答案之间的状态转换.

### 3.4 Add Two Numbers

#### 第一次错误来自题意理解

题目中的链表已经按逆序保存数字:

```text
[2,4,3] 表示 342
```

头节点就是个位, 可以直接从头开始执行十进制加法. 最初误以为链表按正序保存, 因而尝试先反转链表.

这次错误留下的经验:

> 在设计数据结构操作前, 先用题目样例确认每个节点的真实语义.

#### 错误版本中的问题

旧草稿保留了反转链表的练习, 但相加部分存在几个问题:

- `res_temp` 初始化为 `nullptr` 后立即写入 `res_temp->val`, 会发生空指针访问.
- 反转输入链表会修改调用者传入的数据结构.
- 只使用 `while (r_l1 && r_l2)` 无法完整处理长度不同的链表.
- 直接拼接剩余链表无法处理剩余进位.
- 结果链表没有可靠的头节点和尾节点管理.

这个失败版本仍然保留了一个独立知识点, 即3指针反转单链表:

```text
prev <- curr    next_temp ->
```

#### 正确版本

最终版本直接模拟逐位加法, 使用 dummy 节点简化结果链表创建:

```cpp
ListNode* dummy = new ListNode(0);
ListNode* tail = dummy;
int carry = 0;
```

循环条件:

```cpp
while (l1 || l2 || carry)
```

这个条件同时覆盖:

- 两条链表都还有节点.
- 只有一条链表还有节点.
- 两条链表都结束, 但仍有最终进位.

缺失节点按0处理:

```cpp
int x = l1 ? l1->val : 0;
int y = l2 ? l2->val : 0;
```

逐位计算:

```cpp
int sum = x + y + carry;
carry = sum / 10;
tail->next = new ListNode(sum % 10);
tail = tail->next;
```

最后取出真实头节点并释放 dummy:

```cpp
ListNode* head = dummy->next;
delete dummy;
return head;
```

#### 复杂度和通用模式

设两条链表长度分别为 `m` 和 `n`:

- 时间复杂度: `O(max(m,n))`.
- 新结果链表空间: `O(max(m,n))`.
- 除返回结果外的额外状态: `O(1)`.

dummy 节点模式可以推广到大量链表题:

```text
创建 dummy
-> tail 指向 dummy
-> 循环创建或连接节点
-> 返回 dummy->next
```

它能够消除第一个结果节点需要特殊处理的分支.

### 3.5 Multiply Strings

#### 思路迁移

这道题不允许直接把完整字符串转换成整数. 当前方案把刚完成的 Add Two Numbers 迁移过来:

```text
字符串
-> 逆序数字链表
-> 生成每一位乘法的部分积链表
-> 按十进制位补0
-> 使用链表加法累加
-> 转回字符串
```

这个方案不是最常见的标准解, 但完整复用了上一题建立的链表逐位运算模型.

#### 字符串转逆序链表

`reverse_str` 先反转字符串, 再逐个创建节点:

```cpp
reverse(num.begin(), num.end());
tail->next = new ListNode(static_cast<int>(c) - 48);
```

得到的链表头节点对应个位, 可以直接进行乘法和加法.

后续可以把字符转换写得更清晰:

```cpp
c - '0'
```

这样不需要记忆 ASCII 中字符 `0` 的十进制值48.

#### 生成部分积

对于 `num2` 的每一位, 使用该位乘以 `num1` 的每一位, 并持续处理进位:

```cpp
int multi = x * y + carry;
carry = multi / 10;
tail->next = new ListNode(multi % 10);
```

`temp_l1 = l1` 是关键修正. 如果直接不断移动原始 `l1`, 处理完 `num2` 的第一位后, 第二位乘法将没有可遍历的乘数.

每完成一个部分积, 根据它在 `num2` 中的位置向链表头部补0, 模拟十进制竖式乘法中的错位:

```text
123 x 6
123 x 5, 左移1位
123 x 4, 左移2位
```

#### 累加和结果处理

所有部分积保存在 `vector<ListNode*>` 中, 再复用 Add Two Numbers 逐个累加.

结果链表转回字符串后需要去除高位多余0. `9133 x 0` 曾输出 `0000`, 当前通过删除结果字符串开头的连续0解决, 如果结果全部为0则返回字符串 `"0"`.

#### 当前方案的复杂度和代价

设 `num1` 长度为 `m`, `num2` 长度为 `n`.

- 分位相乘本身需要 `O(mn)`.
- 为每个部分积补位和依次相加还会引入 `O(n^2)` 级别工作.
- 当前总体时间可写为 `O(mn + n^2)`.
- 保存所有部分积链表需要 `O(mn + n^2)` 级别节点空间.

当前代码还存在内存所有权问题:

- 输入转换得到的两条链表没有统一释放.
- `Temp_listvec` 中的部分积链表没有释放.
- 每次累加产生的新结果链表会替代旧指针, 旧结果没有释放.
- 本地 `main` 调用了 `multiply`, 但没有输出或断言结果.

这些问题不影响本次 LeetCode 通过结论, 但对于长期运行的本地程序需要修正.

#### 后续标准优化方向

更常见的解法是直接使用长度 `m + n` 的整数数组:

```text
num1[i] x num2[j]
-> 累加到 result[i + j + 1]
-> 统一处理进位
-> 跳过开头的0
-> 转成字符串
```

目标复杂度:

- 时间复杂度: `O(mn)`.
- 额外空间复杂度: `O(m + n)`.
- 不需要创建链表, 部分积链表或重复累加链表.

当前链表方案适合作为迁移练习保留, 后续可以再新增一个数组版本进行对比.

### 3.6 Container With Most Water

#### 面积模型

两条边界构成的面积为:

```text
area = min(height[left], height[right]) * (right - left)
```

面积同时由两个因素决定:

- 宽度是 `right - left`.
- 有效高度受较短边限制.

#### Method 1 - 暴力枚举

8月12日先完成了暴力版本. 两层循环枚举所有 `left < right` 的边界组合, 计算面积并维护最大值.

复杂度:

- 时间复杂度: `O(n^2)`.
- 额外空间复杂度: `O(1)`.

这一版直接覆盖全部候选, 可以作为正确性基线.

#### Method 2 - 双指针

优化版将两个指针放在数组两端, 从最大宽度开始向内收缩:

```cpp
int left = 0;
int right = n - 1;
```

关键问题是每轮应该移动哪一侧:

```text
容积受较短的高度限制
宽度在每次移动后一定减小
如果保留较短边并移动较高边, 新面积仍然被原较短边限制
因此只有移动较短边, 才可能找到更高的下限并抵消宽度损失
```

最终循环结构:

```cpp
while (left < right) {
    maxArea = std::max(
        maxArea,
        std::min(height[left], height[right]) *
            (right - left));

    if (height[left] < height[right]) {
        ++left;
    } else {
        --right;
    }
}
```

为什么移动较短边:

1. 指针向内移动后, 宽度必然减小.
2. 如果移动较高边, 原来的较短边仍然限制有效高度.
3. 新面积的宽度更小, 有效高度又不可能超过原较短边, 因此不可能优于当前面积.
4. 只有移动较短边, 才有机会遇到更高的边界并提高有效高度.

复杂度:

- 时间复杂度: `O(n)`.
- 额外空间复杂度: `O(1)`.

这道题验证了当天的一个重要认识:

> 对题目模型理解得越完整, 最终代码往往越短. 双指针的关键不是指针本身, 而是证明每次移动能够安全排除一批候选.

### 3.7 Trapping Rain Water

#### 题目难点

接雨水需要计算整个高度图中所有可存水区域. 与 Container With Most Water 不同, 它不是选择两条边求一个最大面积, 而是累计每个有效空间的水量.

8月12日先坚持独立思考, 连续写出了两个逻辑正确但超时的按层方案. 在明确无法继续降低按层扫描成本后, 才接受方向提示.

#### Method 1 - 按层, 按单位格验证

第一版把整个高度图拆成单位方格:

```text
遍历每一个高度层 layer
-> 遍历每一个位置 i
-> 如果当前位置在这一层是空格
-> 从 i 分别向左右寻找不低于当前层的柱子
-> 左右都能找到边界时, 当前单位格存1单位水
```

当前位置在该层是空格的判断:

```cpp
height[i] <= layer_n - 1
```

它等价于:

```cpp
height[i] < layer_n
```

找到两侧边界后使用:

```cpp
++res;
```

这一点不会重复计算, 因为每个 `(layer_n, i)` 唯一对应图中的一个单位方格.

第一版还做了一个有效剪枝. 如果左侧边界不存在, 就不再搜索右侧边界. 但这个剪枝不会改变最坏复杂度.

复杂度:

```text
高度层数 max_height
x 每层 n 个位置
x 每个位置最多扫描 n 个元素
= O(max_height * n^2)
```

题目极限下, 理论操作量可能达到约 `4e13`, 因而超时是必然结果.

#### Method 2 - 每层一次扫描

第二版仍然按层处理, 但消除了每个空格重复向两侧寻找边界的工作.

对每一层只从左向右扫描一次, 使用3个状态:

```text
flag1     = 是否已经找到左侧实心格
flag2     = 当前是否已经进入空心区间
temp_left = 当前空心区间的第一个位置
```

状态变化:

```text
找到第一个实心格
-> 找到其后的第一个空心格
-> 找到下一个实心格
-> 一次计算整个空心区间
-> 继续寻找下一段空心区间
```

区间水量:

```cpp
res += i - temp_left;
```

如果 `temp_left` 是空心区间的第一个位置, `i` 是右侧实心格的位置, `i - temp_left` 正好等于两者之间的空格数量.

这一版能够正确忽略:

- 没有左边界的开头空格.
- 没有右边界的末尾空格.
- 连续实心格.
- 同一层中互相分离的多个水坑.

复杂度下降为:

```text
高度层数 max_height
x 每层一次长度为 n 的扫描
= O(max_height * n)
```

相比 Method 1, 最坏情况下减少了一个 `n` 的量级, 理论上最多可减少约20000倍工作. 但题目极限下仍可能执行约 `2e9` 次检查, 所以第二次提交依旧超时.

第二次超时不代表没有优化. 它说明:

> 同一层内的重复搜索已经消除, 剩余瓶颈是对所有高度层的完整枚举.

#### 从按层统计转向按列统计

前两个版本问的是:

```text
当前高度层的这个单位格能否存水?
```

新的方向改为问:

```text
对于位置 i, 这根柱子上方一共能存多少水?
```

当前位置最终水面由两侧最高柱子中较低的一侧限制. 因此需要3个量:

```text
当前位置高度 height[i]
当前位置左侧最高高度 left_max[i]
当前位置右侧最高高度 right_max[i]
```

最新注释先写出水面高度:

```cpp
rain_water[i] = std::min(left_max[i], right_max[i]);
```

这个数包含当前位置的实心柱体, 因此累加时继续扣除柱高:

```cpp
res += rain_water[i] - height[i];
```

两行合起来等价于:

```cpp
res += std::min(left_max[i], right_max[i]) - height[i];
```

因此最新注释中的公式已经完整. 如果 `left_max[i]` 和 `right_max[i]` 的定义包含当前位置, 结果自然不会小于0.

最新注释还正确发现了下一类重复计算:

```text
如果对每个 i 都重新向左和向右扫描最高柱子,
相邻位置会反复扫描大量相同区间.
```

因此计划使用两个数组缓存:

```text
left_max[i]  = 从左端到 i 的最高柱子
right_max[i] = 从右端到 i 的最高柱子
```

这两个数组分别通过一次正向遍历和一次反向遍历得到, 最后再遍历一次计算每列水量.

目标复杂度:

- 时间复杂度: `O(n)`.
- 额外空间复杂度: `O(n)`.

截至8月12日晚, 这个按列版本已经完成核心推导和完整公式, 但尚未写成函数. 当天疲惫后选择将编码留到次日, 没有继续强行推进.

#### 三个版本的工作量变化

| 版本 | 统计视角 | 时间复杂度 | 空间复杂度 | 状态 |
|---|---|---:|---:|---|
| Method 1 | 按层, 每个空格重新找两侧边界 | `O(max_height * n^2)` | `O(1)` | 逻辑正确, 超时 |
| Method 2 | 按层, 每层一次扫描全部位置 | `O(max_height * n)` | `O(1)` | 逻辑正确, 超时 |
| Method 3 计划 | 按列, 缓存左右最高值 | `O(n)` | `O(n)` | 推导和公式完成, 待编码 |

本题当前最重要的学习过程是统计维度的转换:

```text
按行数单位水格
-> 按行批量识别水坑
-> 按列直接求整列水量
```

## 4. 专题复盘

### 4.1 Three Sum 性能优化记录

同一题目的两次提交结果:

| 版本 | 主要结果容器 | 运行时间 | 内存 | 运行时间排名 | 内存排名 |
|---|---|---:|---:|---:|---:|
| Method 3 | `set<vector<int>>` | 1595 ms | 284.72 MB | 5.00% | 4.99% |
| Method 4 | `vector + sort + unique` | 159 ms | 33.16 MB | 7.64% | 9.27% |

绝对性能变化:

- 运行时间约降低 `90.0%`.
- 内存约降低 `88.4%`.
- 运行速度约提升 `10.0` 倍.
- 内存占用约缩小到原来的 `1/8.6`.

LeetCode 百分比会受到服务器状态, 编译环境和同批提交影响, 单次排名存在波动. 但本次绝对数值变化足够大, 可以确认优化来自数据结构调整, 而不是单纯评测噪声.

本次性能对比说明:

> 在复杂度量级相同时, 数据结构的节点开销, 内存分配方式和缓存局部性仍然会造成巨大差异.

### 4.2 跨题迁移总结

8月11日最重要的变化是开始复用前一题形成的模型.

#### 排序加双指针

Three Sum 中建立的结构:

```text
排序
-> 固定一个元素
-> 剩余区间使用左右指针
-> 根据和的大小排除一类不可能组合
```

被直接迁移到了 Three Sum Closest. 两题的区别仅在于状态目标:

- Three Sum 保存所有等于目标的去重组合.
- Three Sum Closest 保存当前绝对差值最小的和.

#### 逐位运算加进位

Add Two Numbers 中建立的结构:

```text
读取当前位
-> 加上进位
-> 当前位保存模10
-> 下一位进位保存除10
```

被迁移到 Multiply Strings 的部分积和累加过程. 这说明链表题的价值不仅是练习指针, 还可以承载不能直接转换为内置整数的大数运算.

#### 双指针中的排除证明

Three Sum 根据和的大小移动指针. Container With Most Water 则需要根据较短边移动指针. 两者表面不同, 共同点是:

> 每次移动前都要证明被排除的那一类候选不可能产生更优答案.

双指针不是看到两个端点就直接套模板, 而是建立单调性或支配关系后得到的结果.

#### 统计维度的转换

Trapping Rain Water 的前两个版本都把高度图按行切分. 这种视角在正确性上没有问题, 但运行时间依赖最大柱高.

改成按列统计后, 问题从:

```text
每一个高度层中有哪些格子能存水
```

转换成:

```text
每一个位置上方总共能存多少水
```

同一个二维问题选择不同统计维度后, 复杂度可以从依赖数值范围的 `O(max_height * n)` 变成只依赖输入长度的 `O(n)`.

### 4.3 调试经验总结

#### 死循环检查

看到 `while` 时逐项检查:

1. 循环条件依赖哪些变量.
2. 每条分支是否修改了这些变量.
3. 某条分支是否可能既不修改状态也不退出.
4. 指针移动后是否仍然处于合法范围.

#### 边界检查顺序

利用 C++ 的短路求值, 先检查边界再访问数组:

```cpp
left >= 0 && nums[left] == value
right < n && nums[right] == value
```

不要先访问数组再判断指针是否合法.

#### 有符号和无符号类型

- `size_t` 适合表示容器大小和永不为负的下标.
- 当算法需要让下标减到 `-1` 作为终止状态时, 使用 `int` 更直观.
- 不要对 `size_t` 使用 `index >= 0` 作为终止判断.
- 尽量不要在同一个比较表达式中混合 `int` 和 `size_t`.

#### 去重的思考顺序

1. 题目按下标还是按数值判断重复.
2. 排序后相同数字是否连续.
3. 重复来自当前指针内部, 还是来自外层循环之间.
4. 能否在产生答案前去重.
5. 如果不能源头去重, 再考虑 `sort + unique`, `set` 或哈希集合.

#### 先保证正确性, 再优化数据结构

推荐顺序:

```text
写出暴力法
-> 确认题意和边界
-> 分析重复计算
-> 建立单调性或哈希查找
-> 通过测试
-> 用反例检查去重
-> 最后分析实际内存分配和常数开销
```

## 5. 回归测试

| 输入 | 预期输出 | 检查目标 |
|---|---|---|
| `[2,7,11,15]`, target `9` | `[0,1]` | Two Sum 基本补数查找 |
| `[3,3]`, target `6` | `[0,1]` | Two Sum 不使用同一元素两次 |
| `[-1,0,1,2,-1,-4]` | `[[-1,-1,2],[-1,0,1]]` | Three Sum 基本情况 |
| `[0,1,1]` | `[]` | 无解情况 |
| `[0,0,0]` | `[[0,0,0]]` | 3个相同数字 |
| `[0,0,0,0]` | `[[0,0,0]]` | 跨外层循环去重 |
| `[-3,-1,-1,2]` | `[[-1,-1,2]]` | 不能错误跳过必要的重复中间元素 |
| `[-2,0,0,2,2]` | `[[-2,0,2]]` | 左右两侧重复块 |
| `[1,2,3]` | `[]` | 全正数剪枝 |
| `[-3,-2,-1]` | `[]` | 全负数无解 |
| `[-1,2,1,-4]`, target `1` | `2` | Three Sum Closest 基本情况 |
| `[0,0,0]`, target `1` | `0` | Three Sum Closest 全重复值 |
| `l1=[2,4,3]`, `l2=[5,6,4]` | `[7,0,8]` | 链表逐位相加 |
| `l1=[9,9,9]`, `l2=[1]` | `[0,0,0,1]` | 连续进位和不同长度 |
| `"123" x "456"` | `"56088"` | 多个部分积累加 |
| `"9133" x "0"` | `"0"` | 字符串乘法结果前导0处理 |
| `[1,8,6,2,5,4,8,3,7]` | `49` | 容器双指针标准样例 |
| `[1,1]` | `1` | 容器最小输入 |
| `[0,1,0,2,1,0,1,3,2,1,2,1]` | `6` | 接雨水标准样例和多个水坑 |
| `[4,2,0,3,2,5]` | `9` | 右侧较高的连续蓄水区 |
| `[0,1,2,3]` | `0` | 单调递增, 无法蓄水 |
| `[3,2,1,0]` | `0` | 单调递减, 无法蓄水 |
| `[2,0,2]` | `2` | 单个简单水坑 |

## 6. 当前状态与待办

当前源文件主要作为 LeetCode 学习记录, 还不是完整的本地可执行程序.

待办事项:

- [x] 实现固定最左元素的标准 Three Sum 双指针版本.
- [x] 在 Three Sum Method 5 产生结果时完成外层和内层去重.
- [x] 在 Three Sum Method 5 中删除最终结果的 `sort + unique`.
- [x] 独立完成并通过 Three Sum Closest.
- [x] 独立完成并通过 Add Two Numbers.
- [x] 独立完成并通过 Multiply Strings 的链表方案.
- [ ] 加入 `nums[i] > 0` 等安全剪枝.
- [ ] 将 `right_index < nums.size()` 统一为和 `int n` 比较, 避免有符号与无符号混用.
- [ ] 独立编译时为 `sort` 和 `unique` 补充 `std::` 前缀.
- [ ] 使用 `vector<int>` 实现标准 Multiply Strings, 将额外空间降到 `O(m+n)`.
- [ ] 明确并释放 Multiply Strings 链表方案中的动态节点.
- [x] 完成 Container With Most Water 的暴力版本和双指针版本.
- [x] 独立完成 Trapping Rain Water 的两种按层方案并分析超时原因.
- [x] 推导 Trapping Rain Water 的按列计算公式.
- [ ] 完成 Trapping Rain Water 的 `left_max` 和 `right_max` 数组版本.
- [ ] 为每道题增加简单的本地测试入口或测试文件.
- [ ] 安装并配置本地 C++ 编译器, 让 VS Code 可以直接编译和运行.
- [ ] 根据需要开启 `editor.formatOnSave` 或继续使用手动格式化.

## 7. 阶段复盘

今天最重要的收获不是记住某一份标准代码, 而是开始形成可复用的问题分析方法:

```text
先写正确但可能较慢的版本
-> 找出重复计算
-> 使用数据结构或单调性优化
-> 用最小反例检查边界
-> 用极端重复输入检查去重
-> 对照实测数据分析常数开销
```

Two Sum 建立了哈希补数模式. Three Sum 进一步练习了排序, 双指针, 循环推进, 边界安全, 局部去重, 全局去重和数据结构成本. 8月11日又将这些经验扩展到最接近问题, 链表逐位加法和字符串大数乘法. 8月12日完成了容器面积的双指针建模, 并在接雨水中经历了两次超时和一次统计维度转换.

第一次接触这些模式时花费较长时间是正常的. 更有价值的衡量标准是:

1. 能否独立写出暴力解.
2. 能否解释优化解依赖的单调性或不变量.
3. 能否根据失败输入定位具体分支.
4. 能否在第二天不看答案重新实现.
5. 能否把本题模式迁移到下一道相似题.

下一次学习目标是把已经写在注释中的 `left_max` 和 `right_max` 推导实现为代码, 用第5节的接雨水测试用例验证, 再考虑是否继续研究额外空间为 `O(1)` 的版本.

## 8. 专属做题推荐顺序

### 8.1 路线设计原则

这条路线参考 LeetCode 官方的 [LeetCode 75](https://leetcode.com/studyplan/leetcode-75/), [Top Interview 150](https://leetcode.com/studyplan/top-interview-150/), [Binary Search](https://leetcode.com/studyplan/binary-search/), [Dynamic Programming](https://leetcode.com/studyplan/dynamic-programming/) 和 [Graph Theory](https://leetcode.com/studyplan/graph-theory/) 学习计划, 但没有照搬官方顺序.

根据当前学习记录, 更适合采用以下迁移方式:

```text
先从已有题目提取一个模型
-> 做最直接的同类变式
-> 改变一个条件检验是否真正理解
-> 再进入新的数据结构
```

这份路线不安排日期, 每日题量或截止时间. 学到哪里取决于当天状态, 但同一阶段内建议保持题目顺序.

状态标记:

```text
[x] 已经完成并形成记录
[~] 正在学习或仍有一个关键版本待完成
[ ] 尚未开始
```

### 8.2 每题完成标准

一道题不以一次通过作为唯一完成标准. 建议满足以下条件后再标记为 `[x]`:

1. 能用自己的话说明输入, 输出和关键约束.
2. 能写出暴力基线, 或说明为什么不需要单独写暴力法.
3. 能解释优化依赖的不变量, 单调性或数据结构性质.
4. 能写出时间复杂度和额外空间复杂度.
5. 至少手动检查普通输入, 边界输入和重复元素输入.
6. 如果思路来自提示, 能在不照着答案的情况下重新实现.
7. 在源码或 README 中留下错误原因和可迁移结论.

### 8.3 阶段0 - 当前知识锚点

这一阶段不要求重新从头刷完, 主要用于标记当前起点. LC 42 完成按列数组版本后再改为 `[x]`.

| 顺序 | 状态 | 题目 | 知识点与迁移价值 |
|---:|:---:|---|---|
| 1 | `[x]` | [LC 1. Two Sum](https://leetcode.com/problems/two-sum/) | `unordered_map`, 补数查找, 先查找后插入, 平均 `O(n)` |
| 2 | `[x]` | [LC 15. Three Sum](https://leetcode.com/problems/3sum/) | 排序, 固定最左元素, 双指针, 外层和内层去重, `O(n^2)` |
| 3 | `[x]` | [LC 16. Three Sum Closest](https://leetcode.com/problems/3sum-closest/) | 双指针变式, 最小绝对差值, 精确命中时提前返回 |
| 4 | `[x]` | [LC 2. Add Two Numbers](https://leetcode.com/problems/add-two-numbers/) | 链表逐位模拟, dummy 节点, 进位, 不等长链表 |
| 5 | `[x]` | [LC 43. Multiply Strings](https://leetcode.com/problems/multiply-strings/) | 字符与数字转换, 竖式乘法, 部分积, 进位, 动态内存所有权 |
| 6 | `[x]` | [LC 11. Container With Most Water](https://leetcode.com/problems/container-with-most-water/) | 面积建模, 左右双指针, 移动短边, 贪心排除证明 |
| 7 | `[~]` | [LC 42. Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) | 按层与按列统计, 左右最高值, 前后缀数组, 复杂度消减 |

阶段出口:

- 用 `left_max` 和 `right_max` 完成 LC 42 的 `O(n)` 时间, `O(n)` 空间版本.
- 能解释 LC 11 计算一个最大容器, LC 42 累加每一列水量的区别.
- 保留两个超时版本, 不用最终代码覆盖思考过程.

### 8.4 阶段1 - 从现有题目直接迁移

这一组不引入太多新概念. 重点是把接雨水的前后缀, 链表加法和字符串乘法迁移出去.

| 顺序 | 状态 | 题目 | 知识点与迁移价值 |
|---:|:---:|---|---|
| 8 | `[ ]` | [LC 238. Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | 前缀积, 后缀积, 不使用除法, 复用输出数组降低空间 |
| 9 | `[ ]` | [LC 121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | 前缀最小值, 单次遍历维护状态, 最大差值 |
| 10 | `[ ]` | [LC 415. Add Strings](https://leetcode.com/problems/add-strings/) | 十进制字符串逐位相加, 逆向遍历, 进位, 结果反转 |
| 11 | `[ ]` | [LC 67. Add Binary](https://leetcode.com/problems/add-binary/) | 二进制进位, 字符串构造, 将十进制逐位模型迁移到不同进制 |
| 12 | `[ ]` | [LC 989. Add to Array-Form of Integer](https://leetcode.com/problems/add-to-array-form-of-integer/) | 数组形式大整数, 整数逐位拆分, 变长进位 |
| 13 | `[ ]` | [LC 206. Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | `prev`, `curr`, `next` 三指针, 指针改向, 迭代与递归 |
| 14 | `[ ]` | [LC 21. Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) | dummy 节点, 有序合并, 复用原节点, 尾指针 |
| 15 | `[ ]` | [LC 19. Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | 快慢指针, 固定间距, dummy 节点处理删除头节点 |
| 16 | `[ ]` | [LC 445. Add Two Numbers II](https://leetcode.com/problems/add-two-numbers-ii/) | 正序链表加法, 栈或反转链表, 与 LC 2 对照 |

阶段出口:

- 不使用链表, 再为 LC 43 写一个长度为 `m + n` 的 `vector<int>` 版本.
- 能区分 dummy 节点解决的是结果构造问题, 快慢指针解决的是相对位置问题.
- 能把十进制进位模型迁移到二进制和数组形式的大整数.

### 8.5 阶段2 - 哈希表与前缀和

这一组从 Two Sum 的哈希表继续前进, 逐步从保存元素扩展到保存频次, 分组, 序列起点和前缀状态.

| 顺序 | 状态 | 题目 | 知识点与迁移价值 |
|---:|:---:|---|---|
| 17 | `[ ]` | [LC 217. Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | `unordered_set`, 插入结果, 提前结束, 集合语义 |
| 18 | `[ ]` | [LC 242. Valid Anagram](https://leetcode.com/problems/valid-anagram/) | 频次数组或哈希计数, 字符集约束, 计数抵消 |
| 19 | `[ ]` | [LC 202. Happy Number](https://leetcode.com/problems/happy-number/) | 哈希集合判环, 状态转移, 与链表环思想建立联系 |
| 20 | `[ ]` | [LC 49. Group Anagrams](https://leetcode.com/problems/group-anagrams/) | 规范化键, 排序键或频次键, 哈希分组, `vector` 聚合 |
| 21 | `[ ]` | [LC 128. Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | 哈希集合, 只从序列起点扩展, 消除重复扫描, 平均 `O(n)` |
| 22 | `[ ]` | [LC 347. Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | 频次哈希, 小顶堆或桶排序, `priority_queue` |
| 23 | `[ ]` | [LC 560. Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | 前缀和, 哈希频次, 查找 `prefix - k`, 初始化 `0 -> 1` |
| 24 | `[ ]` | [LC 525. Contiguous Array](https://leetcode.com/problems/contiguous-array/) | 将0映射为-1, 前缀状态, 保存最早下标, 最长区间 |

阶段出口:

- 能说明哈希表的 value 何时保存下标, 频次, 最早位置或结果分组.
- 遇到连续子数组和问题时, 能主动检查是否可以使用前缀和加哈希表.
- 能解释 LC 128 为什么只从不存在前驱的数字开始扩展.

### 8.6 阶段3 - 双指针与原地数组

这一组以 LC 11, LC 15 和 LC 16 为锚点, 补齐相向指针, 同向指针, 写指针和多层固定元素.

| 顺序 | 状态 | 题目 | 知识点与迁移价值 |
|---:|:---:|---|---|
| 25 | `[ ]` | [LC 125. Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | 相向双指针, 字符过滤, 大小写规范化 |
| 26 | `[ ]` | [LC 167. Two Sum II](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | 有序数组, 相向双指针, 根据和单调移动 |
| 27 | `[ ]` | [LC 26. Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | 快慢指针, 原地覆盖, 有效区间定义 |
| 28 | `[ ]` | [LC 283. Move Zeroes](https://leetcode.com/problems/move-zeroes/) | 写指针, 稳定压缩, 原地交换或覆盖 |
| 29 | `[ ]` | [LC 977. Squares of a Sorted Array](https://leetcode.com/problems/squares-of-a-sorted-array/) | 比较两端绝对值, 从结果末尾写入, 有序性转换 |
| 30 | `[ ]` | [LC 88. Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/) | 三指针, 从后向前合并, 避免覆盖未处理元素 |
| 31 | `[ ]` | [LC 881. Boats to Save People](https://leetcode.com/problems/boats-to-save-people/) | 排序, 双指针, 重者必走, 贪心配对证明 |
| 32 | `[ ]` | [LC 18. 4Sum](https://leetcode.com/problems/4sum/) | 两层固定加双指针, 多层去重, 剪枝, `long long` 防溢出 |

阶段出口:

- 看到有序数组后, 能判断应使用相向指针还是同向快慢指针.
- 每次移动指针前, 能说明被排除的组合为什么不可能成为答案.
- 能从 Three Sum 自然扩展到 4Sum, 而不是重新设计一套无关算法.

### 8.7 阶段4 - 滑动窗口与单调栈

先把同向双指针扩展为滑动窗口, 再学习栈如何保存尚未得到答案的元素. 完成 LC 84 后回看 LC 42 的单调栈解法.

| 顺序 | 状态 | 题目 | 知识点与迁移价值 |
|---:|:---:|---|---|
| 33 | `[ ]` | [LC 3. Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | 可变窗口, 字符频次或最后位置, 左边界单调前进 |
| 34 | `[ ]` | [LC 209. Minimum Size Subarray Sum](https://leetcode.com/problems/minimum-size-subarray-sum/) | 正数数组, 扩张与收缩窗口, 最短合法区间 |
| 35 | `[ ]` | [LC 438. Find All Anagrams in a String](https://leetcode.com/problems/find-all-anagrams-in-a-string/) | 固定长度窗口, 字符频次差, 多答案下标 |
| 36 | `[ ]` | [LC 567. Permutation in String](https://leetcode.com/problems/permutation-in-string/) | 固定窗口, 排列等价于频次相同, 布尔返回 |
| 37 | `[ ]` | [LC 424. Longest Repeating Character Replacement](https://leetcode.com/problems/longest-repeating-character-replacement/) | 窗口最大频次, 替换预算, 窗口合法性 |
| 38 | `[ ]` | [LC 20. Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | 栈, 括号匹配, 提前失败, 空栈边界 |
| 39 | `[ ]` | [LC 155. Min Stack](https://leetcode.com/problems/min-stack/) | 数据结构设计, 同步保存最小值, 操作均摊 `O(1)` |
| 40 | `[ ]` | [LC 496. Next Greater Element I](https://leetcode.com/problems/next-greater-element-i/) | 单调栈入门, 下一个更大元素, 哈希映射结果 |
| 41 | `[ ]` | [LC 739. Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | 单调递减栈, 保存下标, 用下标差得到等待天数 |
| 42 | `[ ]` | [LC 84. Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/) | 左右第一个更矮位置, 单调栈, 宽度计算, 哨兵 |

阶段出口:

- 能区分固定窗口和可变窗口.
- 能说明单调栈中保存的是值还是下标, 未出栈元素代表什么.
- 使用单调栈为 LC 42 再写一种解法, 对比按列数组版本的状态含义.

### 8.8 阶段5 - 二分查找

这一组从最标准的有序数组开始, 再进入边界, 答案域和旋转数组. 每一题都要明确搜索区间采用闭区间还是半开区间.

| 顺序 | 状态 | 题目 | 知识点与迁移价值 |
|---:|:---:|---|---|
| 43 | `[ ]` | [LC 704. Binary Search](https://leetcode.com/problems/binary-search/) | 二分模板, 循环不变量, 中点防溢出, 区间定义 |
| 44 | `[ ]` | [LC 35. Search Insert Position](https://leetcode.com/problems/search-insert-position/) | `lower_bound` 语义, 第一个不小于目标的位置 |
| 45 | `[ ]` | [LC 69. Sqrt(x)](https://leetcode.com/problems/sqrtx/) | 在答案域二分, 乘法溢出, 最大可行值 |
| 46 | `[ ]` | [LC 74. Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) | 二维坐标映射, 虚拟一维有序数组 |
| 47 | `[ ]` | [LC 34. Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) | 左边界和右边界, 两次二分, 不存在目标的处理 |
| 48 | `[ ]` | [LC 153. Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) | 旋转数组, 与右端比较, 最小值所在有序段 |
| 49 | `[ ]` | [LC 33. Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | 判断有序半区, 目标区间归属, 旋转二分 |

阶段出口:

- 每份二分代码都能写出对应的区间不变量.
- 不通过增加零散特殊判断修复死循环.
- 能区分查找具体值, 查找边界和查找满足条件的答案.

### 8.9 阶段6 - 二叉树

从递归遍历开始, 再迁移到层序遍历, 路径状态, BST 性质和递归返回信息.

| 顺序 | 状态 | 题目 | 知识点与迁移价值 |
|---:|:---:|---|---|
| 50 | `[ ]` | [LC 144. Binary Tree Preorder Traversal](https://leetcode.com/problems/binary-tree-preorder-traversal/) | 前序遍历, 递归基线, 显式栈迭代 |
| 51 | `[ ]` | [LC 94. Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal/) | 中序遍历, 左链入栈, BST 有序性基础 |
| 52 | `[ ]` | [LC 104. Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | 递归定义, 子问题返回值, 后序思维 |
| 53 | `[ ]` | [LC 226. Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/) | 递归修改结构, 交换左右子树, DFS 与 BFS |
| 54 | `[ ]` | [LC 101. Symmetric Tree](https://leetcode.com/problems/symmetric-tree/) | 镜像节点成对比较, 双节点递归, 队列方案 |
| 55 | `[ ]` | [LC 102. Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | BFS, 队列, 分层长度, 二维结果构造 |
| 56 | `[ ]` | [LC 112. Path Sum](https://leetcode.com/problems/path-sum/) | 根到叶路径, 剩余目标, DFS 状态传递 |
| 57 | `[ ]` | [LC 98. Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | 上下界约束, 中序严格递增, `long long` 边界 |
| 58 | `[ ]` | [LC 236. Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) | 递归返回信息, 左右子树汇合, 最近公共祖先 |

阶段出口:

- 能先写清递归函数代表什么, 再决定返回值和终止条件.
- 至少对前序和中序各写一次递归版与迭代版.
- 能区分 DFS 的路径状态与子树返回信息.

### 8.10 阶段7 - 回溯

这一组把递归从树结构迁移到选择树. 每题都要标明路径, 可选集合, 终止条件和撤销操作.

| 顺序 | 状态 | 题目 | 知识点与迁移价值 |
|---:|:---:|---|---|
| 59 | `[ ]` | [LC 78. Subsets](https://leetcode.com/problems/subsets/) | 选择树, `start` 下标, 每个节点都是答案 |
| 60 | `[ ]` | [LC 77. Combinations](https://leetcode.com/problems/combinations/) | 固定路径长度, 剩余元素剪枝, 组合不考虑顺序 |
| 61 | `[ ]` | [LC 46. Permutations](https://leetcode.com/problems/permutations/) | `used` 数组或交换法, 排列考虑顺序, 状态恢复 |
| 62 | `[ ]` | [LC 39. Combination Sum](https://leetcode.com/problems/combination-sum/) | 元素可重复使用, 排序剪枝, 当前和或剩余目标 |
| 63 | `[ ]` | [LC 79. Word Search](https://leetcode.com/problems/word-search/) | 网格 DFS, 原地标记, 四方向搜索, 回溯恢复 |

阶段出口:

- 不背一份万能模板, 而是能逐题定义路径和候选集合.
- 能解释 `start` 与 `used` 分别解决组合和排列中的什么问题.
- 能确认每次递归返回前状态已恢复.

### 8.11 阶段8 - 动态规划

先从一维状态开始, 再处理环形约束, 完全背包, 子序列和二维序列匹配.

| 顺序 | 状态 | 题目 | 知识点与迁移价值 |
|---:|:---:|---|---|
| 64 | `[ ]` | [LC 70. Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | 状态定义, 递推关系, 初始值, 滚动变量 |
| 65 | `[ ]` | [LC 746. Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/) | 最小代价状态, 到达位置与经过位置的区别 |
| 66 | `[ ]` | [LC 198. House Robber](https://leetcode.com/problems/house-robber/) | 选或不选, 相邻冲突, 一维 DP, 状态压缩 |
| 67 | `[ ]` | [LC 213. House Robber II](https://leetcode.com/problems/house-robber-ii/) | 环形约束, 拆成两个线性区间, 复用 LC 198 |
| 68 | `[ ]` | [LC 322. Coin Change](https://leetcode.com/problems/coin-change/) | 完全背包, 最少数量, 不可达状态, 枚举顺序 |
| 69 | `[ ]` | [LC 300. Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/) | `O(n^2)` DP, 状态转移, 贪心加二分的 `tails` |
| 70 | `[ ]` | [LC 1143. Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/) | 二维 DP, 字符相等与不等分支, 序列匹配 |

阶段出口:

- 每题先用一句话定义 `dp[i]` 或 `dp[i][j]`.
- 写转移方程前先确认状态依赖和遍历顺序.
- LC 213 必须通过调用或复用 LC 198 的线性模型完成, 体现题目迁移.

### 8.12 阶段9 - 图与网格搜索

先把二叉树 DFS 迁移到网格连通块, 再学习多源 BFS, 拓扑排序和一般图复制.

| 顺序 | 状态 | 题目 | 知识点与迁移价值 |
|---:|:---:|---|---|
| 71 | `[ ]` | [LC 200. Number of Islands](https://leetcode.com/problems/number-of-islands/) | 网格 DFS/BFS, 连通块计数, 访问标记 |
| 72 | `[ ]` | [LC 695. Max Area of Island](https://leetcode.com/problems/max-area-of-island/) | 连通块返回面积, 递归累加, 与 LC 200 直接迁移 |
| 73 | `[ ]` | [LC 994. Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | 多源 BFS, 分层时间, 剩余新鲜节点计数 |
| 74 | `[ ]` | [LC 207. Course Schedule](https://leetcode.com/problems/course-schedule/) | 有向图, 入度, 拓扑排序, 环检测 |
| 75 | `[ ]` | [LC 133. Clone Graph](https://leetcode.com/problems/clone-graph/) | 邻接关系, DFS/BFS, 原节点到副本的哈希映射 |

阶段出口:

- 能把树的遍历理解为图遍历的特殊情况.
- 能区分 DFS 连通块, BFS 最短层数和拓扑排序的应用条件.
- 能解释为什么一般图必须使用 visited 或节点映射防止重复访问.

### 8.13 路线执行规则

这份清单只规定依赖顺序, 不规定学习时间:

1. 状态好时可以连续推进, 状态差时只复写已完成题或补注释.
2. 某题长时间没有方向时, 先保留自己的暴力版本和复杂度, 再接受分层提示.
3. 接受提示后不立即照抄最终代码, 先把提示翻译成自己的状态定义.
4. 同一阶段连续卡住时, 回退到前一题重写, 不用随机跳到完全无关的题.
5. 每完成一个阶段, 更新本节状态和第6节待办, 再进入下一阶段.
6. Easy 题用于建立操作模板, Medium 题用于迁移, Hard 题用于暴露模型缺口, 不用按难度评价当天学习质量.

完成这75题后, 再根据实际薄弱项规划第二阶段. 第二阶段可扩展并查集, Trie, 区间问题, 更完整的堆, 单调队列, 位运算和高级动态规划, 不在当前清单中提前堆积.
