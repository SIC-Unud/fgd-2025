#include<stdio.h>
#include<math.h>
int cek_prima(int n){
    if (n <=1 ){
        return 0;   
    }else if(n == 2 ){
        return 1;
    }else if(n % 2 == 0){
        return 0;
    }else {
        for(int i = 3; i <= sqrt(n); i++){
            if(n%i == 0){
                return 0;
            }else{
                return 1;
            }
        }
    }
}
int main (){
    int a;
    printf("PROGRAM NOMOR LOKER HOKI\n");
    printf("Masukkan nomor loker (1-100) : ");
    scanf("%d", &a);
    if(a<=100 && a>=1){
    if(a<30 && cek_prima(a)){
        printf("Nomor %d hoki menurut Deas dan Gusde\n", a);
    }else if(a<30){
        printf("Nomor %d hoki menurut Deas\n", a);
    }else if (a>30 && cek_prima(a)){
        printf("Nomor %d hoki menurut gusde\n", a);
    }else{
        printf("Nomor %d tidak hoki", a);
        return 0;
    }
}else{
    printf("Nomor loker harus antara 1 sampai 100!\n");
    return 0;
}
    return 0;
}