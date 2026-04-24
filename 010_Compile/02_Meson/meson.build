# --- Built-in options ---
# https://mesonbuild.cn/Builtin-options.html

# ---------------------------
# --- CMake Maps to meson ---
# ---------------------------

# --- Project ---
# PROJECT_SOURCE_DIR: meson.project_source_root()
# PROJECT_BINARY_DIR: meson.project_build_root()
#
# --- Single Project ---
# CMAKE_SOURCE_DIR: meson.source_root()
# CMAKE_BINARY_DIR: meson.build_root()

# --- Current Directory ---
# CMAKE_CURRENT_SOURCE_DIR: meson.current_source_dir()
# CMAKE_CURRENT_BINARY_DIR: meson.current_build_dir()

# --- Install ---
# CMAKE_INSTALL_PREFIX: get_option('prefix')

# CMAKE_INSTALL_BINDIR: get_option('bindir')
# CMAKE_INSTALL_LIBDIR: get_option('libdir')
# CMAKE_INSTALL_INCLUDEDIR: get_option('includedir')
# CMAKE_INSTALL_DATADIR: get_option('datadir')
# CMAKE_INSTALL_MANDIR: get_option('mandir')
# CMAKE_INSTALL_SYSCONFDIR: get_option('sysconfdir')
# CMAKE_INSTALL_LOCALEDIR: get_option('localedir')

# --- Build Types ---
# CMAKE_BUILD_TYPE: buildtype (e.g., release/debug/debugoptimized)
# BUILD_SHARED_LIBS: default_library (e.g., shared/static)

# --- Compile Options ---
# CMAKE_C_FLAGS: c_args

# --- Link Options ---
# CMAKE_EXE_LINKER_FLAGS: c_link_args

# -------------
# --- meson ---
# -------------

# --- Compiler ---
# cpp = meson.get_compiler('cpp')
# `cpp.get_id()` is used to get the compiler type.
# Outcomes, e.g., gcc, clang, clang-cl, msvc...

# --- Check the compile and link options ---
# - (1)
# - (1.1) cmake
# check_cxx_compiler_flag(<flag> <variable>)
# check_compiler_flag(<lang> <flag> <variable>)
# e.g.,
# check_cxx_compiler_flag("-g" CXX_COMPILER_HAVE_-g)
# if(CXX_COMPILER_HAVE_-g)
#   # ...
# endif()
#
# - (1.2) meson
# cpp.has_argument()
# e.g.,
# if cpp.has_argument('-g')
#   # ...
# endif

# - (2)
# - (2.1) cmake
# check_linker_flag(<lang> <flag> <variable>)
# e.g.,
# check_linker_flag("-g" CXX_LINKER_HAVE_-g)
# if(CXX_LINKER_HAVE_-g)
#   # ...
# endif()
#
# - (2.2) meson
# cpp.has_link_argument()
# e.g.,
# if cpp.has_link_argument('-g')
#   # ...
# endif

# - (3)
# - (3.1) cmake
# None
#
# - (3.2) meson
# cpp.get_supported_arguments()
# e.g.,
# flags = ['-g', '-Wall', '-Wextra']
# foreach flag : cpp.get_supported_arguments(flags)
#   # ...
# endforeach

# - (4)
# - (4.1) cmake
# None
#
# - (4.2) meson
# cpp.get_supported_link_arguments()
# e.g.,
# flags = ['-g', '-Wl,--gc-sections', '-pthread']
# foreach flag : cpp.get_supported_link_arguments(flags)
#   # ...
# endforeach

# - (5)
# - (5.1) cmake
# None
#
# - (5.2) meson
# cpp.has_multi_arguments()
# e.g.,
# if cpp.has_multi_arguments(['-arg1', '-arg2'])
#   add_project_arguments(['-arg1', '-arg2'], language: 'cpp')
# endif
