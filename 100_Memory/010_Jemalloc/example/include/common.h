#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#if !defined(_MSC_VER)
#  include <unistd.h>
#endif

void *ex_alloc(size_t size);
