/*3.2.4.The population of a town is 100000. The population has increased steadily at
the rate of 10% per year for the last 10 years. Write a program to determine
the population at the end of each year in the last decade.*/
#include <stdio.h>
#include <math.h>

int main() {
    printf("Name -Ankit Verma\nSAP ID - 590025072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n"); 

    double population = 100000.0;
    double rate = 0.10;
    int years = 10;

    printf("Year\tPopulation\n");

    for(int i = 1; i <= years; i++) {
        population = population * (1 + rate);
        printf("%d\t%.0lf\n", i, population);
    }

    return 0;
}
