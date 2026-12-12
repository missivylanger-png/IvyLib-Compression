#pragma once

#include "ComputeEntropyResult.h"

#ifdef __cplusplus

template<typename T>
ComputeEntropyResult computeEntropyResult(T* values, unsigned int numValues);

template<typename T>
float computeEntropy(T* values, unsigned int numValues);

extern "C" {
#endif

struct ComputeEntropyResult computeEntropyStrings(char ** values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyChars(char * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyUnsignedChars(unsigned char * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyShorts(short * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyUnsignedShorts(unsigned short * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyIntegers(int * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyUnsignedIntegers(unsigned int * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyLongs(long * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyUnsignedLongs(unsigned long * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyLongLongs(long long * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyUnsignedLongLongs(unsigned long long * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyFloats(float * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyDoubles(double * values, unsigned int numValues);
struct ComputeEntropyResult computeEntropyLongDoubles(long double * values, unsigned int numValues);

#ifdef __cplusplus
}
#endif




