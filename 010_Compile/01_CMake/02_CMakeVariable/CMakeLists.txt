#[================================[
# --- Project ---
- (1) PROJECT_NAME: 通过 `project()` 命令定义的工程名称。

- (2) PROJECT_SOURCE_DIR: 工程根目录，即调用 `project()` 的 `CMakeLists.txt` 所在的目录。

- (3) PROJECT_BINARY_DIR: 工程的构建目录，一般为: ${PROJECT_SOURCE_DIR}/builddir。

# --- Single Project ---
- (1) CMAKE_SOURCE_DIR: 顶层 `CMakeLists.txt` 所在的目录。

- (2) CMAKE_BINARY_DIR: 顶层 `CMakeLists.txt` 构建工程时的构建目录。

# --- Current Directory ---
- (1) CMAKE_CURRENT_SOURCE_DIR: 当前 `CMakeLists.txt` 所在的目录。

- (2) CMAKE_CURRENT_BINARY_DIR: 当前脚本对应的构建目录。

- (3) CMAKE_CURRENT_LIST_DIR: 当前正在处理的列表文件的目录。

@Note
- (1) 各变量的目录都是以 `CMakeLists.txt` 为基准。
`include(xxx.cmake)` 这种形式，`xxx.cmake` 的目录不作为基准。

# --- Output ---
- (1) CMAKE_RUNTIME_OUTPUT_DIRECTORY: 可执行文件输出目录。

- (2) CMAKE_LIBRARY_OUTPUT_DIRECTORY: 库输出目录。

- (3) CMAKE_ARCHIVE_OUTPUT_DIRECTORY: 静态输出目录。

# --- Install ---
- (1) CMAKE_INSTALL_PREFIX: 安装目录。

# --- GNU Install Directories ---
include(GNUInstallDirs)

- (1)  CMAKE_INSTALL_BINDIR: bin.

- (2) CMAKE_INSTALL_LIBDIR: lib/lib64.

- (3)  CMAKE_INSTALL_INCLUDEDIR: include.

# --- Compiler ---
- (1) CMAKE_<LANG>_COMPILER_ID: 编译器标识字符串，输出 `家族` 名称。
e.g., 在 Windows 上编译时，通常如下：
  - (a) gcc 编译时，为 `GNU`;
  - (b) clang 编译时，为 `Clang`;
  - (c) clang-cl 编译时，为 `Clang`;
  - (d) cl 编译时，为 `MSVC`.

- (2) CMAKE_<LANG>_COMPILER_FRONTEND_VARIANT: 编译器前端期望的命令行风格。
e.g., 在 Windows 上编译时，通常如下：
  - (a) gcc 编译时，为 `GNU`;
  - (b) clang 编译时，为 `GNU`;
  - (c) clang-cl 编译时，为 `MSVC`;
  - (d) cl 编译时，为 `MSVC`.

- (3) CMAKE_<LANG>_SIMULATE_ID: 从 ABI 角度来看，编译器在模拟谁。
这个变量个人认为能不用尽量不用，CMake 作为跨平台通用构建脚本，用这个很容易混淆。
e.g., 在 Windows 上编译时，通常如下：
  - (a) gcc 编译时，如果是 mingw64 的 gcc，通常为空;
  - (b) clang 编译时，mingw64 的 clang，通常为空；
  官方 `.exe` 安装的 clang (使用 msvc 的 ABI)，通常为 `MSVC`;
  - (c) clang-cl 编译时，为 `MSVC`;
  - (d) cl 编译时，通常为空.

#]================================]

#[================================[
# --- Difference between `PROJECT_SOURCE_DIR` and `CMAKE_SOURCE_DIR` ---
  当 Project A 引用了另一个 Project B 时：
  Project B 的 `PROJECT_SOURCE_DIR` 指向 Project B 调用 `project()` 的 `CMakeLists.txt` 所在的目录;
  Project B 的 `CMAKE_SOURCE_DIR` 指向 Project A 顶层 `CMakeLists.txt` 所在的目录;

#]================================]
