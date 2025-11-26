/*3.3. WAP to compute the BMI Index of the person and print the BMI values as per the following ranges.
 You can use the following formula to compute BMI= weight(kgs)/Height(Mts)*Height(Mts).
*/
#include <stdio.h>
int main() 
{
	printf("Name -Ankit Verma\nSAP ID - 590025072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n"); 

    float weight, height, bmi;
    printf("Enter weight in kg: ");
    scanf("%f", &weight);
    printf("Enter height in meters: ");
    scanf("%f", &height);
    
    bmi = weight / (height * height);
    printf("BMI Index: %.2f", bmi);
    
    if(bmi < 15) {
        printf("Starvation");
    } else if(bmi >= 15.1 && bmi <= 17.5) {
        printf("Anorexic");
    } else if(bmi >= 17.6 && bmi <= 18.5) {
        printf("Underweight");
    } else if(bmi >= 18.6 && bmi <= 24.9) {
        printf("Ideal");
    } else if(bmi >= 25 && bmi <= 25.9) {
        printf("Overweight");
    } else if(bmi >= 26 && bmi <= 29.9) {
        printf("Obese");
    } else if(bmi >= 30 && bmi <= 39.9) {
        printf("Obese");
    } else if(bmi >= 40.0) {
        printf("Morbidity Obese");
    }
    
    return 0;
}
