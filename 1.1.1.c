#include <stdio.h>
int main() {
	int n,a[10],i;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("[");
	for(i=0;i<n;i++){
		printf("%d",a[i]);
		if(i<n-1){
			printf(", ");
		}
	}printf("]\n");
	int max=a[0];
	for(i=0;i<n;i++){
		if(a[i]>max){
			max=a[i];
		}
	}printf("%d",max);
}
