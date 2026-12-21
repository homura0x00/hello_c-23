# C++23 学习项目

## MacOS端

#### 环境配置（使用Homebrew）

- LLVM + CMake + Ninja：统一存放并交给homebrew进行环境管理
- build：统一存放生成的文件

#### 编译命令

```shell
cmake -B build -G Ninja
cmake --build build
./build/main  # 执行可执行文件
```
