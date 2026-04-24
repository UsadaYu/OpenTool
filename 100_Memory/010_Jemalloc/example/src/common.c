#include "common.h"

void *ex_alloc(size_t size) {
  void *ptr = malloc(size);
  if (!ptr) {
    fprintf(stderr, "Malloc fail\n");
    return NULL;
  }

  memset(ptr, 0, size);
  return ptr;
}
