#include <stdio.h>

#define MAX_DEGREE 100 
typedef struct {
    int degree;             
    int coef[MAX_DEGREE];   
} Polynomial;


Polynomial add_poly(Polynomial p1, Polynomial p2) {
    Polynomial result;

   
    result.degree = (p1.degree > p2.degree) ? p1.degree : p2.degree;

  
    for (int i = 0; i < MAX_DEGREE; i++) {
        result.coef[i] = 0;
    }


    for (int i = 0; i <= result.degree; i++) {
        result.coef[i] = p1.coef[i] + p2.coef[i];
    }

    return result;
}



Polynomial mult_poly(Polynomial p1, Polynomial p2) {
    Polynomial result;


    result.degree = p1.degree + p2.degree;


    for (int i = 0; i < MAX_DEGREE; i++) {
        result.coef[i] = 0;
    }

    for (int i = 0; i <= p1.degree; i++) {
        for (int j = 0; j <= p2.degree; j++) {
            result.coef[i + j] += p1.coef[i] * p2.coef[j];
        }
    }

    return result;
}



void print_poly(Polynomial p) {
    for (int i = p.degree; i >= 0; i--) {
        if (p.coef[i] != 0) { 
            printf("%dX^%d", p.coef[i], i);
            if (i > 0) printf(" + "); 
        }
    }
    printf("\n");
}


int main() {
   
    Polynomial p1 = { 2, {1, 2, 3} };
    Polynomial p2 = { 1, {2, 4} }; 
   
    printf("다항식 1: ");
    print_poly(p1);

    printf("다항식 2: ");
    print_poly(p2);

    printf("\n--- 덧셈 결과 ---\n");
    Polynomial p_add = add_poly(p1, p2);
    print_poly(p_add);

    printf("\n--- 곱셈 결과 ---\n");
    Polynomial p_mult = mult_poly(p1, p2);
    print_poly(p_mult);

    return 0;
}
