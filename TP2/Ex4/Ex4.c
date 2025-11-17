#include <stdio.h>

#define MAX 30

int main(){
    char ch[MAX];

    int taille;
    do{
        printf("donner la taille (<=30) : ");
        scanf("%d",&taille);
    }while(!(taille<=30 && taille>=0));

    //lier la chaine
    printf("donner la chaine de caractere : ");
    scanf("%s",ch);
    //afficher la chaine verticalement
    int i = 0;
    while(ch[i] != '\0'){
        printf("%c\n",ch[i]);
        i++;
    }

    //afficher la chaine en sens inverse
    printf("chaine en sens inverse : \n");
    char chinverse[MAX];
    int j = 0;
    for(i = taille - 1; i >= 0; i--){
        chinverse[j] = ch[i];
        j++;
    }
    chinverse[j] = '\0'; // terminer la chaine inverse
    printf("%s\n", chinverse);

    //la chaine ch2
    char ch2[MAX];

    int taille2;
    do{
        printf("donner la taille (<=30) : ");
        scanf("%d",&taille2);
    }while(!(taille2<=30 && taille2>=0));

    //lier la chaine
    printf("donner la chaine de caractere : ");
    scanf("%s",ch2);

    //comparer les deux chaines
    if(taille != taille2){
        printf("les deux chaines sont differentes\n");
    }else{
        int different = 0;
        for(i = 0; i < taille; i++){
            if(ch[i] != ch2[i]){
                different = 1;
                break;
            }
        }
        if(different){
            printf("les deux chaines sont differentes\n");
        }else{
            printf("les deux chaines sont identiques\n");
        }
    }

    return 0;
}