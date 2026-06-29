#include<stdio.h>
#include<math.h>
double main()
{
    double i,p,r,n,t,a,ci;
    printf("Enter 1 for SIMPLE INTEREST related calculations in year based system\nEnter 2 for COMPOUND INTEREST related calculations in YEAR BASED(annually) system\nEnter 3 for SIMPLE INTERESTrelated calculations in MONTH based system\nEnter 4 for COMPOUND INTEREST related calculations in MONTH based system\n\t\tENTER:\t");
    int w;
    scanf("%d",&w);
    switch (w)
    {
    case 1:
        {
            printf("Enter 1 to calculate INTEREST and FINAL AMOUNT\nEnter 2 to calculate needed principle to get desired FINAL AMOUNT\nEnter 3 to know TIME\n\t\tENTER:\t");
            int v;
            scanf("%d",&v);
            switch (v)
            {
            case 1:
                {
                    printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter TIME in years:\t");
            scanf("%lf",&t);
            i=p*r*t/100;
            a=p+i;
            printf("\n\t\tINTEREST=\t%lf\n\t\tFINAL AMOUNT=%lf",i,a);}break;
            case 2:
                {
                     printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter TIME in years:\t");
            scanf("%lf",&t);
            p=100*i/(r*t);
            printf("\n\t\tNEEDED PRINCIPLE=\t%lf",p);
                }break;
            case 3:
                {
                    printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
            t=100*i/(p*r);
            printf("\n\t\tTIME=\t%.2lfyears",t);


            }break;
                }

            }break;




case 3:
            {printf("Enter 1 to calculate INTEREST and FINAL AMOUNT\nEnter 2 to calculate NEEDED PRINCIPLE to get desired FINAL AMOUNT\nEnter 3 to know TIME\n\t\tENTER:\t");
            int v;
            scanf("%d",&v);
            switch (v)
            {
            case 1:
                {
                    printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter TIME in months:\t");
            scanf("%lf",&t);
            i=p*r*t/(12*100);
            a=p+i;
            printf("\n\t\tINTEREST=\t%lf\n\t\tFINAL AMOUNT=%lf",i,a);}break;
            case 2:
                {
                     printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter TIME in months:\t");
            scanf("%lf",&t);
            p=12*100*i/(r*t);
            printf("\n\t\tNEEDED PRINCIPLE=\t%lf",p);
                }break;
            case 3:
                {
                    printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
            t=12*100*i/(p*r);
            printf("\n\t\tTIME=\t%.2lfmonths",t);



                }break;

            }
                }break;

case 2:
            {printf("Enter 1 to calculate INTEREST and FINAL AMOUNT\nEnter 2 to calculate NEEDED PRINCIPLE to get desired FINAL AMOUNT\nEnter 3 to know TIME\n\t\tENTER:\t");
            int v;
            scanf("%d",&v);
            switch (v)
            {
            case 1:
                {
                    printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter TIME in years:\t");
            scanf("%lf",&t);
            printf("\t\tnumber of COMPOUND PERIODS(annually):\t1");
             a=p*(pow((1+(r/(100))),(t)));
            ci=a-p;
            printf("\n\t\tCOMPOUND INTEREST=%lf\n\t\tFINAL AMOUNT=\t%lf",ci,a);}break;
            case 2:
                {
                     printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter TIME in years:\t");
            scanf("%lf",&t);
            printf("\t\tnumber of COMPOUND PERIODS(annually):\t1");
            printf("\n\t\tEnter FINAL AMOUNT:\t");
            scanf("%lf",&a);
            p=a/(pow((1+(r/(100))),(t)));
             printf("\n\t\tNEEDED PRINCIPLE=\t%lf",p);
                }break;
            case 3:
                {
                    printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
            printf("\n\t\tnumber of COMPOUND PERIODS(annually):\t1");
            a=p+i;
            n=1;
            t=(log(a/p))/(n*(log(1+(r/(100*n)))));
            printf("\n\t\tTIME=\t%.2lfyears",t);


            }break;
                }

            }break;





case 4:

        {printf("Enter 1 to calculate INTEREST and FINAL AMOUNT\nEnter 2 to calculate NEEDED PRINCIPLE to get desired FINAL AMOUNT\nEnter 3 to know TIME\n\t\tENTER:\t");
            int v;
            scanf("%d",&v);
            switch (v)
            {
            case 1:
                {
                    printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter TIME in months:\t");
            scanf("%lf",&t);
            printf("\t\tenter NUMBER OF MONTHS DURATION after which compound interest is applied :\t");
            scanf("%lf",&n);
            a=p*(pow((1+(n*r/1200)),t/n));
            ci=a-p;
            printf("\n\t\tCOMPOUND INTEREST=%lf\n\t\tFINAL AMOUNT=\t%lf",ci,a);}break;
            case 2:
                {
                     printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter TIME in months:\t");
            scanf("%lf",&t);
            printf("\t\tenter NUMBER OF MONTHS DURATION after which compound interest is applied:\t");
            scanf("%lf",&n);
             printf("\n\t\tEnter FINAL AMOUNT:\t");
            scanf("%lf",&a);
            p=(a/pow((1+(n*r/1200)),t/n));
             printf("\n\t\tNEEDED PRINCIPLE=\t%.2lf",p);
                }break;
            case 3:
                {
                    printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
               printf("\t\tenter NUMBER OF MONTHS DURATION after which compound interest is applied:\t");
            scanf("%lf",&n);
             a=p+i;
            t=(n*log(a/p))/(log(1+(n*r/1200)));
            printf("\n\t\tTIME=\t%.2lfmonths",t);



            }break;
                }

            }break;







    }
}
