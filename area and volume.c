#include<stdio.h>
#include<math.h>
int main()
{
printf("Enter 1 for area or enter 2 for volume: ");
int type,name;
int type_triangle;
scanf("%d",&type);
if (type==1){
printf("Enter 1 for TRIANGLE\nEnter 2 for SQUARE\nEnter 3 for RECTANGLE\nEnter 4 for CIRCLE\n\tENTER: ");
scanf("%d",&name);
switch(name){
//area of triangle
case 1:{

    printf("Enter 1 to calculate by LENGTH\nEnter 2 to calculate with BASE and HEIGHT\nEnter 3 to calculate with one ANGLE and LENGTH\n\t\tENTER: ");
    scanf("%d",&type_triangle);
    switch(type_triangle)
    {
        case 1: //by length//
            {double a,b,c,s,at;
            printf("Enter the length a: ");
            scanf("%lf",&a);
            printf("Enter the length b: ");
            scanf("%lf",&b);
            printf("Enter the length c: ");
            scanf("%lf",&c);
            s=(a+b+c)/2;
            at=sqrt((s*(s-a)*(s-b)*(s-c)));
            printf("\nAREA OF THE TRIANGLE = %.3lf",at);break;}


        case 2://by b,h//
            {
                double b,h,at;
                printf("Enter the length base: ");
            scanf("%lf",&b);
            printf("Enter the length height: ");
            scanf("%lf",&h);
            at=.5*b*h;
            at=fabs(at);
            printf("\nAREA OF THE TRIANGLE = %.3lf",at);break;

            }


        case 3://by angle and length//
            {
                double a,b,c,at;
                printf("Enter the length a: ");
            scanf("%lf",&a);
            printf("Enter the length b: ");
            scanf("%lf",&b);
            printf("Enter the angle c: ");
            scanf("%lf",&c);
            at=.5*a*b*sin(c*3.1416/180);
            at=fabs(at);
            printf("\nAREA OF THE TRIANGLE = %.3lf",at);break;

            }}break; }


//area of square//
case 2:
    {
        double a,as;
        printf("Enter the length a: ");
        scanf("%lf",&a);
        as=a*a;
        printf("\nAREA OF SQUARE= %.3lf",as);break;


    }

//area of rectangle
case 3:

{
        double a,b,ar;
        printf("Enter the LENGTH a: ");
        scanf("%lf",&a);
        printf("Enter the WIDTH b: ");
        scanf("%lf",&b);
        ar=a*b;
        printf("\nAREA OF SQUARE= %.3lf",ar);break;}


//area of circle
case 4:
    {
        double r,ar;
        printf("Enter the RADIUS r: ");
        scanf("%lf",&r);
        ar=3.1416*r*r;
        printf("\nAREA OF CIRCLE= %.3lf",ar);break;


    }}}




//volume

else if(type==2)
{
   printf("\nEnter 2 for SQUARE\nEnter 3 for RECTANGLE\nEnter 4 for CIRCLE\n\tENTER: ");
   scanf("%d",&name);
   switch(name)
   {
       //volume of square
       case 2:
    {
        double a,vs;
        printf("Enter the LENGTH a: ");
        scanf("%lf",&a);
        vs=a*a*a;
        printf("\nvolume OF SQUARE= %.3lf",vs);break;


    }
    //volume of rectangle
case 3:

{
        double a,b,c,vr;
        printf("Enter the LENGTH a: ");
        scanf("%lf",&a);
        printf("Enter the WIDTH b: ");
        scanf("%lf",&b);
        printf("Enter the HEIGHT c: ");
        scanf("%lf",&c);
        vr=a*b*c;
        printf("\nvolume OF SQUARE= %.3lf",vr);break;}



//volume of circle
case 4:
    {
        double r,vr;
        printf("Enter the RADIUS r: ");
        scanf("%lf",&r);
        vr=3.1416*r*r*r;
        printf("\nAREA OF CIRCLE= %.3lf",vr);break;}}}


        }
