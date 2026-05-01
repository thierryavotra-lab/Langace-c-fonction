# include <stdio.h>
# include <stdlib.h>
# include <math.h>

 double calcul( double *x);
 double calcul(double *x)
{
 double f1;
 f1=(2* pow((*x),3) + 4* pow((*x),2) -1 ) ;
 printf("f1(%.2f) = %.2f\n",*x,f1);
  //printf("la siolution de x  est:",f1);
 //return f1;
}
 double cosinus(double *x);
 double cosinus (double *x)
{
  double f2;
  f2=cos(log(*x + 1));
  if ((*x)+1<=0)
   {
     printf("impossible");
   
   }
  else
  {
   printf("f2(%.2f)=%.2f\n",*x,f2);
  
  }

}
int main (int nbre , char *isa[])
{
 nbre= 4;
 double x,res,co;
 x=atof(isa[1]);
 res =calcul(&x);
 co=cosinus(&x);
 return 0;
 
}
