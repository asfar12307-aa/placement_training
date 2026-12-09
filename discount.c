#include<stdio.h>
int main()
{
    float amount,discount,final_amount;
    scanf("%f",&amount);
    if (amount>=1 && amount<1000){
        discount=0;
    }else if( amount>=1000 && amount<=4999)
    {discount=amount*0.05;
    }else if( amount>=5000 && amount<=9999){
        discount=amount*0.10;
    }else{
        discount=amount*0.20;
    }
final_amount=amount-discount;
printf("shopping amount:%.2f\n",amount);
printf("discount:%.2f\n",discount);
printf("final amount:%.2f",final_amount);

}