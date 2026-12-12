//
// Created by Andy Langer on 12/11/26.
//

#ifndef IVYLIB_COMPRESSION_TEST_COMPUTEENTROPYRESULT_H
#define IVYLIB_COMPRESSION_TEST_COMPUTEENTROPYRESULT_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdbool.h>

struct ComputeEntropyResult {
    float entropy;
    bool isError;
    char * error;
};

#ifdef __cplusplus
}
#endif

#endif //IVYLIB_COMPRESSION_TEST_COMPUTEENTROPYRESULT_H
