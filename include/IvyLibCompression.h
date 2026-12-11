
#ifdef __cplusplus
extern "C" {
#endif

#include <stdbool.h>

struct ComputeEntropyResult {
    float entropy;
    bool isError;
    char * error;
};

struct ComputeEntropyResult computeEntropy(char ** values);

#ifdef __cplusplus
}
#endif




