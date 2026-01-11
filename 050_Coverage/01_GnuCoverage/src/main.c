/**
 * make clean && make && ./bin/x86/main
 *
 * ---
gcovr -r ./ \
--gcov-ignore-parse-errors \
--exclude-unreachable-branches \
--print-summary \
--html-details=./coverage_report/x86_coverage_repoet.html
 * ---
 */

#include <stdio.h>

#define NB_LOOP (8)
#define INFO_PRINT(var) \
  do { \
    printf("Line: %d, " #var " = %d\n", __LINE__, var); \
  } while (0);

/**
 * @note Call this function.
 */
static inline void func_valid() {
  int var = 10;
  INFO_PRINT(var);
}

/**
 * @note Do not call this function.
 */
static inline void func_invalid() {
  int var = 10;
  INFO_PRINT(var);
}

int main() {
  for (int i = 0; i < NB_LOOP; ++i) {
    switch (i) {
    case 1:
      INFO_PRINT(i);
      break;
    case 4:
      INFO_PRINT(i);
      break;
    case 10:
      INFO_PRINT(i);
      break;
    default:
      break;
    }

    if (i == NB_LOOP + 1) {
      INFO_PRINT(i);
    } else {
      INFO_PRINT(i);
    }

    /**
     * @note Such 'if' modules will not be detected by coverage.
     */
    if (0 == 1) {
      INFO_PRINT(i);
    }
  }

  func_valid();

  return 0;
}
