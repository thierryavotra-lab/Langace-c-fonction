# include <stdio.h>
# include <stdlib.h>
# include <math.h>
double x1,f1,f2;
void calcul(double *x);
void calcul(double *x)
{

   if (2 * (*x) + 7 <=0)
    
    {
       printf("erreur: x= %.2f impossible\n" ,*x);
    }
   else
    {
  
      double f2=log(2 * (*x) +7);
      printf("f2(x)=ln(2*%.2f + 7)=%.4f\n",*x,f2);
    }
        double f1=(*x) -2;
       printf("f1(x)=%2.f -2 = %.2f\n",*x,f1);
 

}

int main (int argc , char *argv[])
{

  
  double x =atof(argv[1]);

  calcul(&x);
  
     
  return 0;
}  
  
  




