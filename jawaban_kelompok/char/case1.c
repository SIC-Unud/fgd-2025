#include<stdio.h>
#include<stdbool.h>


bool True = 1;
bool False = 0;

bool cekPrima(int n, bool gusde) {
    if (n<=1){
        return 0;
    }
    else if (n==2){
        gusde = 1;
        return gusde;
    }
    else if (n%2==0){
        return 0; 
    }

    for (int i=3; i<11; i++){
        if(n%i==0){
            break;
        }
        else{
            gusde = 1;
            return gusde;
        }
    }
}

int main() {
    int n;
    bool deas, gusde;

    printf("Masukkan nomor loker: ");
    scanf("%d", &n);

    if(n>0&&n<=100){
        gusde = cekPrima(n, gusde);
        if(n<30){
            deas = 1;
        }

        if(deas==1&&gusde==1){
            printf("Nomor %d hoki menurut deas dan gusde", n);
        }else if(deas==1&&gusde==0){
            printf("Nomor %d hoki menurut deas", n);
        }else if(deas==0&&gusde==1){
            printf("Nomor %d hoki menurut gusde", n);
        }else{
            printf("Nomor %d tidak hoki", n);
        }
    }else{
        printf("Nomor loker harus antara 1-100");
    }
    
    return 0;
}