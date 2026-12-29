// tiene el usuario que elegir entre 2 problemas*/
#include <iostream>
#include <cmath>
int funcion1()
{
    int problema;
    do
    {
        std::cout << "Elige un problema" << std::endl;
        std::cout << "1º : Estadística de las estaturas." << std::endl;
        std::cout << "2º : Tablas de multiplicar del 1 hasta 10.cle" << std::endl;
        std::cin >> problema;

    if (problema != 1 &&problema != 2) {
        std::cout << "Entrada no valida" << std::endl;
    }
    }
    while (problema != 1 &&problema != 2);
    //esto lo que hace esque crea un bucle utilizando do while, si no introduce 1 o 2 ( que lo ponemos en el if() pues el while () cuelve a epetir el do{})
    return problema;
}
int main()
{
    int problema, estudiantes, i;

    problema = funcion1();

    switch (problema)
    {
    case 1:
    {
        std::cout << "¿Cuantos estudiantes son?" << std::endl;
        std::cin >> estudiantes;

        double altura[estudiantes]; // definimos el array

        for (i = 0; i < estudiantes; i++)
        { // npreguntamos al usuario la altura de cada alumno y que se guarde en el array*/
            std::cout << "¿Cual es la altura del estudiante " << i + 1 << "?" << std::endl;
            std::cin >> altura[i]; // aqui la i entre [] esta guardando cada altura en su posicion del array, osea i=0 y el usuiario
            // para su estudiante 1 , q mide 1,7 , pues ese 1,7 se guarda en i=0
            // ahora la media de la sumatotal
        }
        double bajitos = 0;
        double medianos = 0;
        double altos = 0;
        double muyaltos = 0;
        double sumatotal = 0;

        int numerodebajitos = 0;
        int numeromedianos = 0;
        int numeroaltos = 0;
        int numeromuyaltos = 0;
        // aqui empieza la clasificacion
        for (i = 0; i < estudiantes; i++)
        {

            sumatotal += altura[i]; // aqui lo que defino es sumatotal=sumatotal+alturai*
            // esto significa, sumatotal al comienzo vale 0, en la 1º ronda, altur[0]
            // si el usuario mete x, entoces sera 0+x y luego en la segunda ronda seria
            // si el suario mete 2.9 seri x+2.9 y asi... hasta que llegue a estudiantes
            // si la alturas son 1,2,4 sera 0+1  1+2=3 3+4=7 entonces la sumaotal es 7
            if (altura[i] < 1.60)
            {
                bajitos += altura[i]; // aqui lo que hacemos es sumar todos las medidas menores que 1.6 que haya puesto el usuario
                numerodebajitos++;
            } // aqui se suman el total de estudiantes con menos de 1.60 ejemplo hay 5 estudiants
            else if (altura[i] >= 1.60 && altura[i] < 1.70)
            {
                medianos += altura[i];
                numeromedianos++;
            }
            else if (altura[i] >= 1.70 && altura[i] < 1.80)
            {
                altos += altura[i];
                numeroaltos++;
            }

            else if (altura[i] >= 1.80)
            {
                muyaltos += altura[i];
                numeromuyaltos++;
            }
        }
        std::cout << "\n RESULTADOS \n";
        if (numerodebajitos > 0)
        {
            std::cout << "La media del Grupo 1 (altura menos que 1.60) es : " << std::endl;
            std::cout << bajitos / numerodebajitos << std::endl;
        }
        else
        {
            std::cout << "Grupo 1 no tiene estudiantes en este rango" << std::endl;
        }
        if (numeromedianos > 0)
        {
            std::cout << "La media del Grupo 2 (altura entre 1.60(incluido) y 1.70) es : " << std::endl;
            std::cout << medianos / numeromedianos << std::endl;
        }
        else
        {
            std::cout << "Grupo 2 no tiene estudiantes en este rango" << std::endl;
        }

        if (numeroaltos > 0)
        {
            std::cout << "La media del Grupo 3 (altura entre 1.70 (incluida) y 1.80) es : " << std::endl;
            std::cout << altos / numeroaltos << std::endl;
        }
        else
        {
            std::cout << "Grupo 3 no tiene estudiantes en este rango" << std::endl;
        }

        if (numeromuyaltos > 0)
        {
            std::cout << "La media del Grupo 4 (mayores que 1.80) es : " << std::endl;
            std::cout << muyaltos / numeromuyaltos << std::endl;
        }
        else
        {
            std::cout << "Grupo 4 no tiene estudiantes en este rango" << std::endl;
        }

        std::cout << "La media de altura del total de estudiantes es ; " << sumatotal / estudiantes << std::endl;
        std::cout << "\nProblema 1 Solucionado!" << std::endl;
        break;
    }
    //2. Diseñar un programa que permita visualizar las tablas de multiplicar del 1 hasta 10, con
    //multiplicador hasta el 12
    case 2:
       for (int i = 1; i <= 10; i++) {
        std::cout << "=== Tabla del " << i << " ===" << std::endl;
        for (int j = 1; j <= 12; j++) {
            std::cout << i << " x " << j << " = " << (i * j) << std::endl;
        }
        std::cout << std::endl;
    }
    break;
       
    }
    // para determinar
    // cuántos tienen:
    //  Grupo 1: Alturas hasta 1,60,
    // Grupo 2: entre 1,60 (incluido) y 1,70,
    // Grupo 3: entre 1,70 (incluido) y 1,80,
    // Grupo 4: y mayores 1,80.*/

    return 0;
}
