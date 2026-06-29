#include<stdio.h>
#include<math.h>
double main()
{
    double i,p,r,n,t,a,ci;
    printf("Enter 1 for SIMPLE INTEREST related calculations in year based system\n\tEnter 2 for COMPOUND INTEREST related calculations in year based system\nEnter 3 for SIMPLE INTEREST related calculations in month based system\nEnter 4 for COMPOUND INTEREST related calculations in month based system\n\t\tENTER:\t");
    int w;
    switch (w)
    {
    case 1:
        {
            printf("Enter 1 to calculate interest and FINAL AMOUNT\nEnter 2 to calculate needed principle to get desired FINAL AMOUNT\Enter 3 to know TIME\n\t\tENTER:\t");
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
            a=p+i
            printf("\n\t\tINTEREST=\t%lf\n\t\tFINAL AMOUNT=%lf",i,a);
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
                }
            case 3:
                {
                    printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
            t=100*i/(p*r);
            printf("/n/t/tTIME=/t%lf",t);


            }
                }

            }




            case 3:
            {printf("Enter 1 to calculate interest and FINAL AMOUNT\nEnter 2 to calculate needed principle to get desired FINAL AMOUNT\Enter 3 to know TIME\n\t\tENTER:\t");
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
            i=p*r*t/(12*100);
            a=p+i
            printf("\n\t\tINTEREST=\t%lf\n\t\tFINAL AMOUNT=%lf",i,a);
            case 2:
                {
                     printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter TIME in years:\t");
            scanf("%lf",&t);
            p=12*100*i/(r*t);
            printf("\n\t\tNEEDED PRINCIPLE=\t%lf",p);
                }
            case 3:
                {
                    printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
            t=12*100*i/(p*r);
            printf("/n/t/tTIME=/t%lf",t);



                }

            }
                }
        }
            case 2:
            {printf("Enter 1 to calculate interest and FINAL AMOUNT\nEnter 2 to calculate needed principle to get desired FINAL AMOUNT\Enter 3 to know TIME\n\t\tENTER:\t");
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
            printf("\t\tenter NUMBER OF COMPOUND PERIODS:\t");
            scanf("%lf",&n);
             a=p*(pow((1+(r/(100*n))),(n*t)));
            ci=a-p;
            printf("\t\tCOMPOUND INTEREST=%lf\n\t\tFINAL AMOUNT=\t%lf",ci,a);
            case 2:
                {
                     printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter TIME in years:\t");
            scanf("%lf",&t);
            printf("\t\tenter NUMBER OF COMPOUND PERIODS:\t");
            scanf("%lf",&n);
            p=a/(pow((1+(r/(100*n))),(n*t)));
             printf("\n\t\tNEEDED PRINCIPLE=\t%lf",p);
                }
            case 3:
                {
                    printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
            printf("\t\tenter NUMBER OF COMPOUND PERIODS:\t");
            scanf("%lf",&n);
            t=(log(a-(p*(1+(r/(100*n))))))/n;
            printf("/n/t/tTIME=/t%lf",t);


            }
                }

            }

                }



           case 4:

        {printf("Enter 1 to calculate interest and FINAL AMOUNT\nEnter 2 to calculate needed principle to get desired FINAL AMOUNT\Enter 3 to know TIME\n\t\tENTER:\t");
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
            printf("\t\tenter NUMBER OF COMPOUND PERIODS:\t");
            scanf("%lf",&n);
             a=p*(pow((1+(r/(100*n/12))),(n*t/12)));
            ci=a-p;
            printf("\t\tCOMPOUND INTEREST=%lf\n\t\tFINAL AMOUNT=\t%lf",ci,a);
            case 2:
                {
                     printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter TIME in years:\t");
            scanf("%lf",&t);
            printf("\t\tenter NUMBER OF COMPOUND PERIODS:\t");
            scanf("%lf",&n);
            p=a/(pow((1+(r/(100*n/12))),(n*t/12)));
             printf("\n\t\tNEEDED PRINCIPLE=\t%lf",p);
                }
            case 3:
                {
                    printf("\t\tenter TOTAL INTEREST:\t");
            scanf("%lf",&i);
            printf("\t\tenter RATE OF INTEREST:\t");
            scanf("%lf",&r);
            printf("\t\tenter PRINCIPLE:\t");
            scanf("%lf",&p);
            printf("\t\tenter NUMBER OF COMPOUND PERIODS:\t");
            scanf("%lf",&n);
            t=(log(a-(p*(1+(r/(100*n/12))))))/(n*12);
            printf("/n/t/tTIME=/t%lf",t);


            }
                }

            }

                }





    }
}}
