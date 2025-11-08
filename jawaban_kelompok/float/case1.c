#include <stdio.h>

int cekPrime (int pilihan){  
    int input = pilihan;
    int i, primenumber;
    primenumber = 1;

    if (input == 0 || input == 1) {
    primenumber = 0;
  }
  else {
    for (i = 2; i <= input / 2; i++) {
      if (input % i == 0) {
        primenumber = 0;
        break;
      }
    }
  }
    
 return primenumber;
}

int main () {
    int pilihan;

    printf ("PROGRAM NOMOR HOKI\n");
    printf ("masukan nomor loker (1-100) :");
    scanf ("%d" ,&pilihan);

    int isPrime = cekPrime(pilihan);

    if (pilihan >= 1 && pilihan <= 100){
        if (pilihan < 30 && isPrime) {
            printf ("nomor %d adalah nomor hoki menurut deas dan gusde\n", pilihan);
        }
        else if (pilihan < 30){
            printf ("nomor %d adalah nomor hoki menurut deas\n", pilihan);
        }
        else if (isPrime){
            printf ("nomor %d adalah nomor hoki menurut gusde\n", pilihan);
        } 
        else {
            printf ("nomor %d tidak hoki menurut keduanya" ,pilihan);
        }
    } else {
        printf ("nomor loker harus 1-100");
    } 

    return 0;
}
    