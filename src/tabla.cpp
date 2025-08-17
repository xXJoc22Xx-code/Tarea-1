#include "tabla.h"

#include <iomanip>
#include <iostream>
#include <limits>

using namespace std;

void TipoDato::Encabezado() {
  cout << "Tipo de dato:" << setw(18) << "Bits:" << setw(25)
       << "Valor minimo:" << setw(25) << "Valor Maximo:" << endl;
}

void TipoDato::rellenarTipoDato() {
  TipoDato::Encabezado();
  /*Caracter con signo*/
  cout << "Caracter con signo" << setw(10) << sizeof(signed char) * 8
       << setw(23) << (int)::numeric_limits<signed char>::min() << setw(23)
       << (int)::numeric_limits<signed char>::max() << endl;

  /*Caracter sin signo*/
  cout << "Caracter sin signo" << setw(10) << sizeof(unsigned char) * 8
       << setw(23) << (int)::numeric_limits<unsigned char>::min() << setw(23)
       << (int)::numeric_limits<unsigned char>::max() << endl;

  /*Entero corto con signo*/
  cout << "Entero corto con signo" << setw(7) << sizeof(signed short int) * 8
       << setw(23) << ::numeric_limits<signed short int>::min() << setw(23)
       << ::numeric_limits<signed short int>::max() << endl;

  /*Entero corto sin signo*/
  cout << "Entero corto sin signo" << setw(7) << sizeof(unsigned short int) * 8
       << setw(23) << ::numeric_limits<unsigned short int>::min() << setw(23)
       << ::numeric_limits<unsigned short int>::max() << endl;

  /*Entero largo con signo*/
  cout << "Entero largo con signo" << setw(7) << sizeof(signed long int) * 8
       << setw(23) << ::numeric_limits<signed long int>::min() << setw(23)
       << ::numeric_limits<signed long int>::max() << endl;

  /*Entero largo sin signo*/
  cout << "Entero largo sin signo" << setw(7) << sizeof(unsigned long int) * 8
       << setw(23) << ::numeric_limits<unsigned long int>::min() << setw(23)
       << ::numeric_limits<unsigned long int>::max() << endl;

  /*Real de precisión simple*/
  cout << "Real de precisión simple" << setw(5) << sizeof(float) * 8 << setw(23)
       << ::numeric_limits<float>::lowest() << setw(23)
       << ::numeric_limits<float>::max() << endl;

  /*Real de doble precisión*/
  cout << "Real de doble precisión" << setw(6) << sizeof(double) * 8 << setw(23)
       << ::numeric_limits<double>::lowest() << setw(23)
       << ::numeric_limits<double>::max() << endl;
}
