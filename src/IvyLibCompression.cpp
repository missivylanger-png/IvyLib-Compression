//
// Created by Ivy Langer on 12/11/26.
//

#include "IvyLibCompression.h"
#include <stdexcept>
#include <set>

template<typename T>
ComputeEntropyResult computeEntropyResult(T *values, unsigned int numValues) {
    ComputeEntropyResult result;

    try {
        float entropy = computeEntropy(values, numValues);

        result = {
            .entropy = entropy,
            .isError = false,
            .error = nullptr
        };
    }
    catch (const std::runtime_error & ex) {
        std::string errorValue = ex.what();

        result = {
            .entropy = 0.0,
            .isError = true,
            .error = errorValue.data()
        };
    }

    return result;
}

template<typename T>
float computeEntropy(T *values, unsigned int numValues) {
    if (values == nullptr) {
        throw std::runtime_error("There was an error computing the entropy value for the given array. values == nullptr");
    }

    if (numValues == 0) {
        throw std::runtime_error("There was an error computing the entropy value for the given array. numValues must be greater than zero");
    }

    //Find all the unique values
    std::set<T> uniqueValues {};

    for (int i = 0; i < numValues; i++) {
        uniqueValues.insert(values[i]);
    }

    //For each unique value, count the number of times it appears
    //in the array
    std::unordered_map<T, unsigned int> counts {};

    for (T value : uniqueValues) {
        counts.insert({value, 0});
    }

    for (int i = 0; i < numValues; i++) {
        counts.at(values[i])++;
    }

    //Divide the count by numValues to get the probability
    std::vector<float> probabilities {};

    for (T value : uniqueValues) {
        float probability = (float)counts.at(value) / (float)numValues;

        probabilities.push_back(probability);
    }

    //Multiply the probability against log2 of the probability of each symbol to get X
    float entropy = 0.0;

    for (float probability : probabilities) {
        entropy += probability * std::log2(probability);
    }

    //Flip the sign
    entropy *= -1;

    return entropy;
}

extern "C" {

ComputeEntropyResult computeEntropyStrings(char **values, unsigned int numValues) {
    std::vector<std::string> stringValues {};

    for (int i = 0; i < numValues; i++) {
        stringValues.emplace_back(values[i]);
    }

    return computeEntropyResult(stringValues.data(), numValues);
}

ComputeEntropyResult computeEntropyChars(char *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyUnsignedChars(unsigned char *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyShorts(short *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyUnsignedShorts(unsigned short *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyIntegers(int *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyUnsignedIntegers(unsigned int *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyLongs(long *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyUnsignedLongs(unsigned long *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyLongLongs(long long *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyUnsignedLongLongs(unsigned long long *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyFloats(float *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyDoubles(double *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

ComputeEntropyResult computeEntropyLongDoubles(long double *values, unsigned int numValues) {
    return computeEntropyResult(values, numValues);
}

}



