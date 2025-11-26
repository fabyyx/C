#include <stdio.h>   
#include <math.h>
float Delta( float a,float b,float c)
{
 float ris1;
 ris1=pow(b,2)-4*a*c;
return ris1;
}
void X1(float a,float b,float delta)
{
float x1;
x1=(-b+- sqrt(delta))/(2*a);
printf("il risultato è %f",x1);
}


void X2(float a,float b,float delta)
{
float x2;
x2=(-b+- sqrt(delta))/(2*a);
printf("il risultato è %f",x2);
}



int main()
{
float a,b,c;
float x1,x2;
float delta;
printf("inserisci i valori di a,b e c nel parametro seguente:  ax^2+bx+c=0\n");
printf ("inserisci a\n");
scanf("%f",&a);
printf("inserisci b\n");
scanf("%f",&b);
printf("inserisci c\n");
scanf("%f",&c);
if (a!=0)
{
delta=Delta(a,b,c);


}

if (delta>0)
{
   X1(a,b,delta);
   X2(a,b,delta);

}
else if (delta<0)
    printf ("non esistono soluzioni\n");
else 
{
     X1(a,b,delta);
      
    printf("la  soluzione è unica");
}


    return 0;
}









