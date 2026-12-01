/* Q023: Write a program to calculate library fine based on late days as follows: First 5 days late: ₹2/day; Next 5 days late: ₹4/day; Next 20 days late: ₹6/day; More than 30 days: Membership Cancelled. */

#include <stdio.h>

int main(){

    int d,fine=0;

    printf("Enter d: ");

    scanf("%d",&d);

    if(d>30) printf("Membership Cancelled");
else{
    if(d<=5) fine=d*2;
else{
    fine=5*2;
    if(d<=10) fine+=(d-5)*4;
else{
    fine+=5*4;
    fine+=(d-10)*6;

}

}
printf("Fine ₹%d",fine);

}

return 0;

}
