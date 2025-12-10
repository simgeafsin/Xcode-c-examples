//faktöriyel
#include <stdio.h>
int fac(int);
int main(void){
    int a,result;
    printf("enter the number:");
    scanf("%d",&a);
    result=fac(a);
    printf("Result = %d\n",result);
    return 0;
}
int fac(int a){
    int fac=1;
    for(int i=1;i<=a;i++){
        fac=fac*i;
        
    }
    return fac;
}
