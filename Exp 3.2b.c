/*3. WAP to generate the following set of output.
b.
    1
   1 1
  1 2 1
 1 3 3 1
1 4 6 4 1
*/
int main() {
    int i,j,k,n;
   printf("Name -Ankit Verma\nSAP ID - 590025072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n"); 

    for(i=0;i<5;i++) {
        for(k=4;k>i;k--)
        //for(k=0;k<4-i;k++)
            printf(" ");
        n=1;
        for(j=0;j<=i;j++) {
            printf("%d ",n);
            n = n * (i - j) / (j + 1);
        }
        printf("\n");
    }
    return 0;
}