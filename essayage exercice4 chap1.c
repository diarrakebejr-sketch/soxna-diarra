#include<stdio.h>
main(){
int a,b,perm;
printf("saisir deux entiers:");
scanf("%d%d",&a,&b);
printf("avant permutation:\n a=%d\n  b=%d\n ",a,b);
perm=a;
a=b;
b=perm;
printf("apres permutatio:\n a=%d\n b=%d\n",a,b);
}
