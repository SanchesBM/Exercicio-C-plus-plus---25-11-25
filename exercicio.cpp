#include <iostream>
#include <stdexcept>
#include <cmath>
using namespace std;

void calcularRaizes(double a, double b, double c){
    int raiz1, raiz2;

    if(a == 0){
        throw invalid_argument("O valo de A nao pode ser 0");
    }

    double delta = (b * b) - (4 * a * c);

    if(delta > 0){
        raiz1 = (-b + sqrt(delta)) / (2 * a); 
        raiz2 = (-b - sqrt(delta)) / (2 * a);

        cout <<"\nValor da Raiz1: " <<raiz1 <<"\nValor da Raiz2:" <<raiz2;
    }else if(delta == 0){
        raiz1 = -b / (2 * a);
    }else{
       throw runtime_error("Delta é um numero negativo, portanto nao exsite raiz");
    }
}

int main(){
    int opc = 1;

    while (true) {
        double a, b, c;

        if(opc == 0){
            break;
        }

        try {
            cout << "Digite o valor de A: ";
            cin >> a;

            if (a == 0) {
                throw invalid_argument("O valor de A nao pode ser zero. A equacao nao e do segundo grau.");
            }

            cout << "Digite o valor de B: ";
            cin >> b;
            cout << "Digite o valor de C: ";
            cin >> c;

            calcularRaizes(a, b, c);
        }
        catch (const invalid_argument& e) {
            cout << "Erro: " << e.what() << endl;
        }
        catch (const runtime_error& e) {
            cout << "Erro: " << e.what() << endl;
        }

        cout << "\nDeseja calcular outra equacao? (1- Sim / 0 - Nao): ";
        cin >> opc;
        cout << endl;
    }

    cout << "Saindo..." << endl;
    return 0;
}