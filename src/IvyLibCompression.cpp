//
// Created by Ivy Langer on 12/11/26.
//

#include "IvyLibCompression.h"

extern "C" {
    ComputeEntropyResult computeEntropy(char **values) {
        ComputeEntropyResult result {
            .entropy = 0.0,
            .isError = false,
            .error = nullptr
        };

        return result;
    }
}


