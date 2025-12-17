#include <stdio.h>
#include <math.h>

int main() {
    int n;

    printf("Enter the number of elements for the operation:\n");
    scanf("%d", &n);

    int array[n];

    printf("Enter %d numbers:\n", n);
    for (int x = 0; x < n; x++) {
        scanf("%d", &array[x]);
    }

    // mean
    float sum = 0;
    for (int x = 0; x < n; x++) {
        sum += array[x];
    }

    float mean = sum / n;
    printf("Mean value = %.2f\n", mean);


    // mode
    int mode = array[0];
    int maxCount = 0;

    for (int x = 0; x < n; x++) {
        int count = 0;

        for (int y = 0; y < n; y++) {
            if (array[y] == array[x]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            mode = array[x];
        }
    }

    printf("Mode value = %d (appeared %d times)\n", mode, maxCount);


    // median
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }

    float median;
    if (n % 2 == 0) {
        median = (array[n/2 - 1] + array[n/2]) / 2.0;
    } else {
        median = array[n/2];
    }

    printf("Median value = %.2f\n", median);


    // standard deviation (easy formula)
    float varianceSum = 0;
    for (int x = 0; x < n; x++) {
        varianceSum += (array[x] - mean) * (array[x] - mean);
    }

    float sd = sqrt(varianceSum / n);
    printf("Standard Deviation = %.2f\n", sd);

    return 0;	
}

