// #include <cstdint>
#include <stdint.h>
void mat_mul(float* C, float* A, float* B, int rowA, int colA, int colB)
{
    for (int i = 0; i < rowA; i++) {
        for (int j = 0; j < colB; j++) {
            float sum = 0.0f;
            for (int k = 0; k < colA; k++)
                sum += A[i * colA + k] * B[k * colB + j];
            C[i * colB + j] = sum;
        }
    }
}

void mat_mul_i32_i8_i8(int32_t* C, int8_t* A, int8_t* B, int rowA, int colA, int colB)
{
    for (int i = 0; i < rowA; i++) {
        for (int j = 0; j < colB; j++) {
            int32_t sum = 0;
            for (int k = 0; k < colA; k++)
                sum += A[i * colA + k] * B[k * colB + j];
            C[i * colB + j] = sum;
        }
    }
}