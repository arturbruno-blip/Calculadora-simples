//Calculadora simples
#include <iostream>
using namespace std;

int main(){
int operacao, x1, x2, resultado;

cout<<"Qual operação deseja realizar? Digite o número para selecionar\n";
cout<<"1-Adição\n2-Subtração\n3-Multiplicação\n4-Divisão\n";
cin>>operacao;

switch(operacao){
case(1):{
cout<<"Você escolheu adição\n";
cout<<"Digite o primeiro número: ";
cin>>x1;

cout<<"\nDigite o segundo número: ";

resultado = x1 + 2;

cout<<"\nO resultado final ficou: >>resultado";
break;
}
case(2):{
cout<<"Você escolheu subtração\n";
cout<<"Digite o primeiro número: ";
cin>>x1;

cout<<"\nDigite o segundo número: ";

resultado = x1 - 2;

cout<<"\nO resultado final ficou: >>resultado";
break;
}
case(3):{
cout<<"Você escolheu multiplicação\n";
cout<<"Digite o primeiro número: ";
cin>>x1;

cout<<"\nDigite o segundo número: ";

resultado = x1 * 2;

cout<<"\nO resultado final ficou: >>resultado";
break;
}
case(4):{
cout<<"Você escolheu divisão\n";
cout<<"Digite o primeiro número: ";
cin>>x1;

cout<<"\nDigite o segundo número: ";

resultado = x1 / 2;

cout<<"\nO resultado final ficou: "<<resultado;
break;
}
}
}