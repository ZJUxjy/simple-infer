#pragma once

#include <stdint.h>
#include <stdbool.h>

typedef struct {
    int h;
    int w;
} _basic_pair;

typedef struct {
    int groups;
    int stride;
    int padding;
    int in_channels;
    int out_channels;
    int dialation;
    int kernel_size;
    bool bias;
} ConvParams;

typedef struct {
    float* data;          // 数据指针（一维数组）
    int n;                // batch大小
    int c;                // 通道数
    int h;                // 高度
    int w;                // 宽度
} Tensor;

void conv2d_forward(ConvParams* conv2d, float* in, float* out);
