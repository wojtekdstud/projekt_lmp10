#include<stdio.h>

int main(){
    char tablica[100] = {}, slownik[100] = {},literki[100] = {};
    int i = 0, wym_1, wym_2;
    char temp[3]={};
    FILE *dict = fopen("wydajnosc/dictionary.txt", "r");
    while(fgets(slownik,100,dict) != NULL){}
    fclose(dict);
    FILE *board = fopen("przyklady/A.txt", "r");
    fscanf(board, "%d %d", &wym_1, &wym_2);
    printf("%d %d\n", wym_1, wym_2);
    fgetc(board);
    for(i = 0; i < wym_1; i++){
        fgets(tablica,100,board);
        printf("%s", tablica);
    }
    fgets(literki,100,board);
    printf("%s", literki);
    fclose(board);
}