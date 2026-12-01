/* Q009: Write a program to calculate simple and compound interest for given principal, rate, and time. */

#include <stdio.h>
#include <math.h>

int main(){

    double p,r,t,si,ci;

    printf("Enter p and r and t: ");

    scanf("%lf %lf %lf",&p,&r,&t);

    si=p*r*t/100;
    ci=p*pow(1+r/100,t)-p;
    printf("Simple Interest=%.2f, Compound Interest=%.2f",si,ci);

    return 0;

}
