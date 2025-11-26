
/*3. WAP to generate the following set of output.
a.
  1
 2 3
4 5 6
*/

int main(){
	printf("Name -Ankit Verma\nSAP ID - 590025072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n"); 

	int i,j,k;
	int n=1;
	for(i=0;i<=2;i++){
		//for(k=3;k>i;k--){
		for(k=0;k<3-i;k++){
			printf(" ");
		}
		for(j=0;j<=i;j++){
			printf("%d ",n);
			n++;
		}
			printf("\n");
	}
	

}
