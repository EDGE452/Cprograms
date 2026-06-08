#include <stdio.h>
int main(){
	int i = 100;
	while (i>0){
		printf("%d",i);
		i= i-1;
	}
	printf("loop body finished");
	return 0;
}