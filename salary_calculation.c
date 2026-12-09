#include<stdio.h>
int main()
{
    float salary,experience,bonus;
    scanf("%f",&salary);
    scanf("%f",&experience);
    if(experience>10){
        bonus=salary*0.20;
    }else if(experience>=5 && experience<=10){
        bonus=salary*0.10;
    }else{
        bonus=salary*0.05;
    }
    float final_salary=salary+bonus;
    printf("------employee salary details------\n");
    printf("basic salary:%.2f\n",salary);
    printf("bonus amount:%.2f\n",bonus);
    printf("finalsalary:%.2f\n",final_salary);


}
