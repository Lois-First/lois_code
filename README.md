# LeetCode C++ 练习项目

## 目录结构

```text
.
|-- include/leetcode/   # 题解声明、公共数据结构
|-- src/                # 按题型划分的题解实现（不放 main 函数）
|   |-- array/          # 数组、哈希表相关题目
|   |-- linked_list/    # 链表相关题目
|   |-- tree/           # 树相关题目
|   |-- string/         # 字符串相关题目
|   `-- dynamic_programming/ # 动态规划相关题目
|-- tests/              # main 函数、测试代码及测试构建配置
|-- CMakeLists.txt      # CMake 构建配置
`-- README.md
```

## 构建和运行

使用 MinGW：

```powershell
cmake -S . -B build -G "MinGW Makefiles"
cmake --build build
ctest --test-dir build --output-on-failure
```

若在 Visual Studio 的开发者终端中使用 MSVC，可省略 `-G "MinGW Makefiles"`。

## 添加新题目

1. 在 `include/leetcode/` 中添加题解声明，例如 `valid_parentheses.hpp`。
2. 在 `src/` 的对应题型模块中添加实现，例如 `src/string/valid_parentheses.cpp`。
3. 在 `tests/` 中添加包含 `main` 函数的测试文件。
4. 在 `tests/CMakeLists.txt` 的可执行目标中登记题解实现和测试文件。

提交到 LeetCode 时，只需将对应题解类或函数复制到网站编辑器；测试文件中的 `main` 函数仅用于本地调试。
