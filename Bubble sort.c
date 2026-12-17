#include <stdio.h>

int main() {
    
    int a[]={5,8,4,6,3,9,0,7,2,1};
    int n= sizeof(a)/sizeof(a[0]),j;
    
	for (int i=0; i<n; i++) {

    	for (j=0; j<n-1; j++) {
			if (a[j]>a[j+1] && i!=j) {
				int t = a[j];
				a[j] = a[j+1];
				a[j+1] = t;
			}
		}
	}
	
	for (int i = 0; i < n; i++) {
    	printf("%d ",a[i]);
	}
    return 0;
}
