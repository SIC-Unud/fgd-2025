#include <stdio.h>
#include <math.h>

int total(int array[], int size){
    int total;
    for (int i = 0; i < size; i++)
    {
        total += array[i];
    }
    
    return total; 
}

float rata(int array[], int size){
    int total;
    for (int i = 0; i < size; i++)
    {
        total += array[i];
    }
    return floor(total/size);
}

int tertinggi(int array[], int size){
    int temp = 0;
    for (int i = 0; i < size; i++)
    
    {
        if(array[i] > array[temp]){
            temp = i;
        }
    }

    return array[temp];

}

int terendah(int array[], int size){
    int temp = 0;
    for (int i = 0; i < size; i++)
    
    {
        if(array[i] < array[temp]){
            temp = i;
        }
    }

    return array[temp];
}

int main(){

    printf("PROGRAM ANALSIS PAK BEJO!\n");
    int n;
    printf("Masukan jumlah hari : ");
    scanf("%d", &n);
    int banyak_hari[n];
    int total;
    
    for(int i = 0; i < n; i++){
        int input;
        printf("Masukan hasil panen ke-%d :", i+1);
        scanf("%d", &input);
        
        if(input < 0){
            printf("TIDAK BOLEH MINES\n");
            i--;
            continue;
        }
        banyak_hari[i] = input;
        total += banyak_hari[i];
    }

    printf("\nLAPORAN HASIL PANEN!\n");
    printf("Total produksi : %d\n", total);
    printf("Rata rata : %.0f\n", floor(total/n));
    printf("Produksi tertinggi : %d\n", tertinggi(banyak_hari, n));
    printf("Produksi terendah : %d\n", terendah(banyak_hari, n));

    return 0;
}