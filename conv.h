#include <stdint.h>

typedef struct {
    int h;
    int w;
} _basic_pair;

typedef struct Conv2d {
    int groups = 1;
    int stride = 1;
    int padding = 1;
    int in_channels;
    int out_channels;
    int dialation = 1;
    int kernel_size = 1;
    bool bias;
} ConvParams;

void conv2d_forward(Conv2d* conv2d, float* in, float* out)
{
}