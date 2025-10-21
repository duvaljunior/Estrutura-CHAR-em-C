#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
// biblioiteca para coreção de caracteres especiais no windows
#include <windows.h>

int main()
{
    // correção de caracteres especiais no windows
    SetConsoleCP(1252);
    SetConsoleOutputCP(1252);
    // declaração de texto [numero máximo de caracteres]
    char nome[50];
    printf("Digite o seu nome: ");
    gets(nome);
    system("cls");
    printf("Seja bem vindo %s!\n\n", nome);
    system("pause");
    system("cls");
    return 0;
}