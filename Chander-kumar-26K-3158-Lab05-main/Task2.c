#include <stdio.h>
int main(){
	int cnic;
	int driving_test;
	printf("Have you cninc (1-for yes, 0-for no) : ");
	scanf("%d", &cnic);
	printf("Have you cleared driving test (1-for yes, 0-for no) : ");
	scanf("%d", &driving_test);
	if(cnic=='1'){
		if(driving_test=='1'){
			printf("License can be issued");
		}else{
			printf("license can't be issued because your driving test is not cleared");
		}
	}else{
		printf("License can't be issued because you havn't cnic");
	}
}
