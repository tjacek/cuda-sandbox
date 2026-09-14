#include <cstdio>

__global__ void helloFromGPU()
{
    printf("Hello World from GPU! Thread %d\n", threadIdx.x);
}

int main()
{
    printf("Hello World from CPU!\n");

    // Uruchomienie kernela: 1 blok, 5 wątków
    helloFromGPU<<<1, 5>>>();

    // Czekaj aż GPU skończy (printf z GPU jest buforowany)
    cudaDeviceSynchronize();

    return 0;
}