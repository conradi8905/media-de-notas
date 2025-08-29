#include <stdio.h>

int main(){
    
    //Programa que calucula a media de um aluno a partir de 3 notas inseridas

    float n1, n2, n3;
    float media;


    printf("Digite a primeira nota :\n");
    scanf("%f", &n1);

    printf("Digite a segunda nota :\n"); 
    scanf("%f", &n2);

    printf("Digite a terçeira nota :\n");
    scanf("%f", &n3);

    // media = (float) (n1 + n2 + n3) / 3;  Aqui eu forço um casting para que os numeros inteiros se convertam para float se as var n1, n2, e n3 fossem int
    media = (float) (n1 + n2 + n3) / 3;
    printf("A média é : %.1f \n", media );

    if (media >= 7)  { // se a média for maior que 7 voce passa, senão voce reprova
        printf("Você passou ! \n");
    } else {
        printf("Você reprovou !");
    }

    return 0;

}