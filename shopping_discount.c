#include<stdio.h>
int main()
{
    float amount,discount;
    int discperc;
    scanf("%f",&amount);
    if(amount<1000){
        discount=0;
        discperc=0;
    }else if(amount>=1000 && amount<=4999){
        discount=amount*0.05;
        discperc=5;
    }else if(amount>=5000 && amount<=9999){
        discount=amount*0.10;
        discperc=10;
    }else{
        discount=amount*0.20;
        discperc=20;
    }
    float finalamount=amount-discount;
    printf("------shopping amount details------\n");
    printf("shopping amount:%.2f\n",amount);
    printf("discount:%d%%\n",discperc);
    printf("discount amount:%.2f\n",discount);
    printf("finalamount:%.2f\n",amount-discount);

    
}
