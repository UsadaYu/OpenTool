#[================================[
# --- Project ---
PROJECT_NAME: 通过 `project()` 命令定义的工程名称
PROJECT_SOURCE_DIR: 工程根目录，即调用 `project()` 的 `CMakeLists.txt` 所在的目录
PROJECT_BINARY_DIR: 工程的构建目录，一般为: ${PROJECT_SOURCE_DIR}/builddir

# --- Single Project ---
CMAKE_SOURCE_DIR: 顶层 `CMakeLists.txt` 所在的目录
CMAKE_BINARY_DIR: 顶层 `CMakeLists.txt` 构建工程时的构建目录

# --- Current Directory ---
CMAKE_CURRENT_SOURCE_DIR: 当前 `CMakeLists.txt` 所在的目录
CMAKE_CURRENT_BINARY_DIR: 当前脚本对应的构建目录
CMAKE_CURRENT_LIST_DIR: 当前正在处理的列表文件的目录

# --- Output ---
CMAKE_RUNTIME_OUTPUT_DIRECTORY: 可执行文件输出目录
CMAKE_LIBRARY_OUTPUT_DIRECTORY: 库输出目录
CMAKE_ARCHIVE_OUTPUT_DIRECTORY: 静态输出目录

# --- Install ---
CMAKE_INSTALL_PREFIX: 安装目录

# --- GNU Install Directories ---
include(GNUInstallDirs)

CMAKE_INSTALL_BINDIR: bin
CMAKE_INSTALL_LIBDIR: lib/lib64
CMAKE_INSTALL_INCLUDEDIR: include

#]================================]

#[================================[
(1) Difference between `PROJECT_SOURCE_DIR` and `CMAKE_SOURCE_DIR`
  当一个工程A引用了另一个工程B时：
  工程B的 `PROJECT_SOURCE_DIR` 指向工程B调用 `project()` 的 `CMakeLists.txt` 所在的目录
  工程B的 `CMAKE_SOURCE_DIR` 指向工程A的顶层 `CMakeLists.txt` 所在的目录

#]================================]
