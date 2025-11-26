/*3.2. WAP to check if the triangle is valid or not. If the validity is established, do check if the triangle is isosceles, equilateral, right angle, or scalene.
 Take sides of the triangle as input from a user.
*/
#include <stdio.h>
#include <math.h>
int main(void) 
{
	printf("Name -Ankit Verma\nSAP ID - 590025072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n"); 

    int a,b,c, sum=0;
    printf("Enter the values for a,b,c");
    scanf("%d%d%d",&a,&b,&c);
    int hypotenuse,perpendicular,base;
    if((a>b)&&(a>c))
    {
        hypotenuse =a;
        perpendicular = b;
        base = c;
    }
     else if((b>a)&&(b>c))
    {
        hypotenuse =b;
        perpendicular = a;
        base = c;
    }
    else
    {
        hypotenuse =c;
        perpendicular = a;
        base = b;
    }
    if(((a+b)>c)||((b+c)>a)||((a+c)>b)){
         if((a==b)&&(b==c))
        {
            printf("Equilateral");
		}else if((a==b)||(b==c)||a==c)
        {
            printf("Isosceles");
        }
        else if((hypotenuse*hypotenuse)==(perpendicular*perpendicular)+(base*base))
        {
             printf("Right Angled traingle");
        }
        else
        {
            printf("Scalene");
        }

    }
    return 0;
}