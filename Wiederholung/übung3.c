#include <stdio.h>

int main() {
    int n;
    int result = 1;
    int i;

    
    printf("Geben Sie eine Zahl ein: ");
    scanf("%d", &n);

    
    for (i = 1; i <= n; i++) {
        result *= i;  
        if (i != n) {  
            printf("%d * ", i);
        } else {
            printf("%d = ", i);
        }
    }

    
    printf("%d\n", result);

    return 0;
}
