#include <iostream>
using namespace std;

// Calculadora simples 2.0

double valor1, valor2, resultado;
char operador, resert;

void linhasup(){
    cout<<"    ---------------------"<<endl;
}

void linhainf(){
    cout<<"    ---------------------\n"<<endl;
}

void obrigado(){
    cout<<"Obrigado pela preferência!";
}

void calculando(){
    if (operador == '+'){
        resultado = valor1 + valor2;

        cout<<"\nO resultado é: "<<resultado;
    }
    else if (operador == '-'){
        resultado = valor1 - valor2;

        cout<<"\nO resultado é: "<<resultado;
    }
    else if (operador == '/'){

        if (valor2 == 0){
            cout<<"\nError:Não é possivel dividir por 0";
        }
        else{
            resultado = valor1 / valor2;

            cout<<"\nO resultado é: "<<resultado;
        }
    }
    else if (operador == '*'){
        resultado = valor1 * valor2;

        cout<<"\nO resulta é: "<<resultado;
    }
    else{
        cout<<"\nDigite um operador válido!";
    }

}

void calculadora(){

    do{
        cout<<"Digite o número 1: ";
        cin>>valor1;

        cout<<"Digite o operador: ";
        cin>>operador;

        cout<<"Digite o número 2: ";
        cin>>valor2;

        calculando();

        cout<<"\nReiniciar as contas? (s ou n)";
        cin>>resert;
    }
    while(resert == 's' || resert == 'S');
}

void tabela(){
    cout<<"\033[31m---OPERADORES DISPONIVEIS\033[0m---"<<endl;
    linhasup();
    cout<<"    I Soma          I \033[32m+\033[0m I"<<endl;
    cout<<"    I Substração    I\033[32m - \033[0mI"<<endl;
    cout<<"    I Multiplicação I\033[32m * \033[0mI"<<endl;
    cout<<"    I Divisão       I\033[32m / \033[0mI"<<endl;
    linhainf();
}

int main(){
    tabela();
    calculadora();
    
    return 0;
}