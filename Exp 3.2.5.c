/*3.2.5. Ramanujan Number is the smallest number that can be expressed as the sum
of two cubes in two different ways. WAP to print all such numbers up to a
reasonable limit.
Example of Ramanujan number: 1729
12^3 + 1^3 and 10^3 + 9^3. for a number L=20(that is limit)*/
#include <stdio.h>

int main() {
    printf("Name -Ankit Verma\nSAP ID - 590025072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n"); 

    int L = 20;
    int limit = L * L * L; // set a reasonable cube limit

    for (int n = 1; n <= limit; n++) {
        int count = 0;
        for (int a = 1; a * a * a < n; a++) {
            for (int b = a + 1; b * b * b < n; b++) {
                if (a * a * a + b * b * b == n) {
                    count++;
                    if (count == 1) {
                        printf("%d can be expressed as %d^3 + %d^3\n", n, a, b);
                    }
                    if (count == 2) {
                        printf("...and also as another pair\n");
                    }
                }
            }
        }
        if (count >= 2) {
            printf("%d is a Ramanujan number\n", n);
        }
    }
    return 0;
}
