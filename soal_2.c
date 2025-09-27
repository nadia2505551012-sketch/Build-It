#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

   int n, hasil ;
    scanf ("%d", &n);
    for (int i=1 ; i<=10 ; i++){
        hasil = n*i;
        printf("%d x ", n);
        printf("%d = ", i);
        printf ("%d\n", hasil);
            
    }
    
    
    return 0;
}
