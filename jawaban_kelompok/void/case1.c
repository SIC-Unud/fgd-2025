#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <stdbool.h>

int cekPrima(int n){
    if(n==1)return 0;
    if(n==2)return 1;
    if(n%2==0)return 0;
    for(int i=3;i<sqrt(n);i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;
}
int main (){
    system("cls");

    // Variabel
    int n;

    // Input
    printf("PROGRAM NOMOR LOKER HOKI\n");
    printf("Masukkan nomor loker (1-100): ");
    scanf("%d", &n);

    // Output
    if(n<=1 || n>=100)printf("Nomor loker harus antara 1 dan 100");
    else{
        if(n<30 && cekPrima(n)){
            printf("Nomor %d hoki menurut Deas dan Gusde\n",n);
        }else if(n<30){
            printf("Nomor %d hoki menurut Deas\n",n);
        }else if(cekPrima(n)){
            printf("Nomor %d hoki menurut Gusde\n",n);
        }else{
            printf("Nomor %d tidak hoki\n",n);
        }
    }
    return 0;
}
