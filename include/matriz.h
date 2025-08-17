#ifndef __MATRIZ_H__
#define __MATRIZ_H__

class Matriz{
    
        int n;
        float datosM[10][10];
    
    public:
        Matriz (int n = 0);
        void Rellenado();
        void MostrarM();

        static Matriz sum(Matriz a, Matriz b);
        static Matriz multi(Matriz a, Matriz b);

};

#endif