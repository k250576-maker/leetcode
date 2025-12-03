#include <stdio.h>

int climbStairs(int n){
    if (n <= 2) {
        return n;
    }
    int first = 1;  
    int second = 2; 
    int current = 0;
    
    for (int i = 3; i <= n; i++) {
        current = first + second; 
        first = second;          
        second = current;        
    }
    
    return current;
}
int main() {
    int n;
    scanf("%d", &n);
    printf("%d\n", climbStairs(n));
    return 0;
}
