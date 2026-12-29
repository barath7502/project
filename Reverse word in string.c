#include <stdio.h>
#include <string.h>

int main() {
    
    char s[100];
    scanf("%[^\n]", s);
    
    int n=strlen(s);
    
    int start=0,end; 
    for (int i = 0; i < n; i++) {
    	if(s[i]==' ' || s[i]=='\0')
    		end=i;
	}

    return 0;
}
