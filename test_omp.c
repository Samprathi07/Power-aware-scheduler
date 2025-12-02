#include <stdio.h>
#include <omp.h>

int main(void) {
    int i;

    #pragma omp parallel private(i)
    {
        int tid = omp_get_thread_num();
        int nthreads = omp_get_num_threads();

        #pragma omp for
        for (i = 0; i < 8; i++) {
            printf("Hello from thread %d of %d, i = %d\n", tid, nthreads, i);
        }
    }

    return 0;
}
