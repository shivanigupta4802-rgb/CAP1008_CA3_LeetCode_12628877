// 2469. Convert the Temperature
#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
    *returnSize = 2;
    double* ans = (double*)malloc(2 * sizeof(double));
    if (ans == NULL) {
        return NULL;
    }
    ans[0] = celsius + 273.15;
    ans[1] = celsius * 1.80 + 32.00;
    return ans;
}
