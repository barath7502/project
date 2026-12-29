#include <stdio.h>
#include <string.h>

struct Place {
        char city[100];
        char state[100];
};


struct Student {
    long int regno;
    char a[100];
    char dob[10];
    struct Place place;
    
};


int main() {
    
    int n=2;
    
    struct Student s[n];
    
    for (int i = 0; i < n; i++) {
        printf("\nEnter regno: ");
    	scanf("%ld ", &s[i].regno);
    	printf("Enter name: ");
    	fgets(s[i].a, sizeof(s[i].a), stdin);
    	printf("Enter dob: ");
    	fgets(s[i].dob, sizeof(s[i].dob), stdin);
    	printf("Enter city: ");
    	scanf("%s", s[i].place.city);
    	printf("Enter state: ");
    	scanf("%s", s[i].place.state);
	}
 
    for (int i = 0; i < n; i++) {
        printf("\n%ld\n",s[i].regno);
    	printf("%s\n",s[i].a);
    	printf("%s\n",s[i].dob);
    	printf("%s\n",s[i].place.city);
    	printf("%s\n",s[i].place.state);
	}
    
    return 0;
}
