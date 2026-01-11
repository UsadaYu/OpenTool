#ifndef SAMPLE_H
#define SAMPLE_H

#define C_OR_CXX (1) // 0：C；1：C++

#include <math.h>
#include <unistd.h>

#if C_OR_CXX
#  include <csignal>
#  include <iostream>
#  include <stdexcept>
#  include <string>
#endif

#if !C_OR_CXX
#  include <stdbool.h>
#  include <stdio.h>
#  include <stdlib.h>
#endif

bool oddEvenJudge(int num);

bool arrMaxNumFind(int *arr, int len, int *arr_max_num);

#if C_OR_CXX
int divide(int a, int b);
#endif

bool mutualPrime(int m, int n);
int smallestPrime(int m, int n);

void deathFunc();

void signalHandler();

#endif // SAMPLE_H
