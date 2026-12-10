/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int n=5;
    int m=5;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m-i;j++){
            printf(" ");
            
            
        }
        for(int k=2*i-1;k>0;k--){
            printf("*");
        }
        
        printf("\n");
    }
        
    return 0;
}
