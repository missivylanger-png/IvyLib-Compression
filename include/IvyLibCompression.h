
extern "C" {
    struct ComputeEntropyResult {
        float entropy;
        bool isError;
        char * error;
    };

    ComputeEntropyResult computeEntropy(char ** values);
}



