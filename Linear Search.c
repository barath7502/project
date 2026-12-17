#include <stdio.h>
#include <string.h>

int main() {
   
	int a[]={9,8,7,6,5,4,3,2,1};
	int target = 11;

	for (int i = 0; i < sizeof(a)/sizeof(a[0]); i++) {
    	if(target==a[i]){
    	    printf("Found");
    	    return 0;
    	}
	}
	printf("Not Found");

    return 0;
}
