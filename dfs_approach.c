#include <stdio.h>
#include <limits.h>

// Recursive function to find minimum steps
int convert(int x, int y, int k) {
    // Base cases
    if (y <= x)
        return x - y;  // we only need (x-y) increments if y < x
    if (k == 1)
        return y - x;  // if k=1, we can only subtract

    int steps = 1 + convert(x, y - 1, k); // subtract path

    // If divisible by k, we can also try dividing
    if (y % k == 0) {
        int divSteps = 1 + convert(x, y / k, k);
        if (divSteps < steps)
            steps = divSteps;
    }

    return steps;
}

int main() {
    int x, y, k;
    printf("Enter target x: ");
    scanf("%d", &x);
    printf("Enter start y: ");
    scanf("%d", &y);
    printf("Enter divisor k: ");
    scanf("%d", &k);

    printf("Minimum steps: %d\n", convert(x, y, k));
    return 0;
}
