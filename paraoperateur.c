# include <stdio.h>
# include<stdlib.h>
void multipli(int *a ,int *b);
void multipli(int *a, int *b)
{
 
 printf("produit:%d\n",(*a) * (*b));
 
}

 void soustraction(int *a,int *b);
 void soustraction(int *a , int *b)
 {
 printf("soustraction:%d\n",(*a)-(*b));
 }
 void somme(int *a, int *b);
 void somme(int *a ,int *b)
 {
 printf("somme:%d\n",(*a)+(*b));

}
int main(int nbre, char *isany[])
{
  int a,b,x,y;
  double res;
  
  nbre=4;
  a=atof(isany[1]);
  //p=atoi(isany[2]);
  b=atof(isany[3]);
  //multipli(&a,&b);
  somme(&a,&b);
  soustraction(&x,&y);
  return 0;

}
