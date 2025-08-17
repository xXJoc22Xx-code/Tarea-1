#include "matriz.h"
#include <iostream>
#include <random>

using namespace std;

Matriz::Matriz(int n) {
  this->n = n;
  for (int i = 0; i < 10; i++) {
    for (int j = 0; j < 10; j++) {
      datosM[i][j] = 0;
    }
  }
}

void Matriz::Rellenado() {
  random_device rd;
  mt19937 gen(rd());
  uniform_real_distribution<float> distrib(-100.00, 100.00);

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      datosM[i][j] = distrib(gen);
    }
  }
}

void Matriz::MostrarM() {
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cout << datosM[i][j] << "       ";
    }
    cout << "\n\n";
  }
}

Matriz Matriz::sum(Matriz a, Matriz b) {
  Matriz resulM(a.n);
  for (int i = 0; i < a.n; i++) {
    for (int j = 0; j < a.n; j++) {
      resulM.datosM[i][j] = a.datosM[i][j] + b.datosM[i][j];
    }
  }
  return resulM;
}

Matriz Matriz::multi(Matriz a, Matriz b) {
  Matriz resulM(a.n);
  float mult;
  for (int i = 0; i < a.n; i++) {
    for (int j = 0; j < a.n; j++) {
      resulM.datosM[i][j] = 0;
      for (int k = 0; k < a.n; k++) {
        mult = a.datosM[i][k] * b.datosM[k][j];
        resulM.datosM[i][j] = resulM.datosM[i][j] + mult;
      }
    }
  }
  return resulM;
}
