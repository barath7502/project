#include <stdio.h>

int main() {
    char mobile[]="9876543210";
	printf("%s\n", mobile);
	printf("%c\n", mobile[0]);
	printf("%d\n", mobile[0]-'0');
	printf("%c\n", mobile[0]+mobile[1]);
    return 0;
}
