#include <iostream> // Tiene el cin y cout
#include <string.h> // Permite declarar variables de tipo string
#include <sstream> // para convinar un entero con una cadena
#include <ctype.h> //aqui se encuentran las funciones toupper y tolower
#include <stdio.h> // para imprimir y el gets
#include <windows.h> // posisionar en pantalla

using namespace std;

class Polibio{
private:
protected:
public:
    char Determinar; char Palabra[200];
    string Codificacion;
    int cont1, cont2;
    Polibio();
    virtual ~Polibio();
    void Cifrar();
};

Polibio::Polibio(){}
Polibio::~Polibio(){}

void Polibio::Cifrar(){
        char Letras[] = " ABCDEFGHIKLMNOPQRSTUVWXYZ";
        int i;
        int Posicion;
        int Posicion2;
        do{
            system("cls"); cout << endl << endl << "                  Aplicacion del algoritmo" << endl << "                         de Polibio" << endl << endl << endl << "    Indique el texto o frase a codificar: ";
            fflush(stdin);
            gets(Palabra);
            for(i = 0; Palabra[i]; i++){
                Palabra[i] = toupper(Palabra[i]);
                if((Palabra[i] == '\xA5') or (Palabra[i] == '\xA4')) Palabra[i] = 'N';
                if(Palabra[i] == 'J') Palabra[i] = 'I';
            }
            Codificacion = "";
            for(Posicion = 0; Palabra[Posicion]; Posicion++){
                Posicion2 = 0; cont1 = 1; cont2 = 0;
                while(Letras[Posicion2] != Palabra[Posicion]){
                    if(cont1 == 6) break;
                    if(cont2 == 5){
                        cont2 = 0;
                        cont1++;
                    }
                    cont2++;
                    Posicion2++;
                }
                if(cont1 == 6){
                    Codificacion = "El texto no puede ser codificado \n     los numeros y caracteres especiales no estan permitidos";
                    break;
                }
                if(not(cont2 == 0)){
                    ostringstream os;
                    os << cont1 << cont2;
                    Codificacion = Codificacion + os.str();
                }
                else{
                    Codificacion = Codificacion + Letras[0];
                }
            }
            system("cls"); cout << endl << endl << "                  Aplicacion del algoritmo" << endl << "                         de Polibio" << endl << endl << endl << "    El texto codificado es: " << Codificacion << endl << endl << endl << "    \xA8" << "Desea volver a codificar otro texto o frase? [S] [N] ";
            cin >> Determinar;
        }while((Determinar == 'S') or (Determinar == 's'));
}

int main(){
    system("COLOR 0A");
    Polibio Codificador = Polibio();
    Codificador.Cifrar();
    return 0;
}
