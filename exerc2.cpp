#include <stdio.h>
#include <math.h>
using namespace std;

double func(double x)
{
    return tan(x);
}

void gerarValores(double valores[3][2], double x1, double h)
{
    valores[0][0] = x1 - h;
    valores[0][1] = func(valores[0][0]);
    valores[1][0] = x1;
    valores[1][1] = func(valores[1][0]);
    valores[2][0] = x1 + h;
    valores[2][1] = func(valores[2][0]);
}

double calcRela(double fx0, double fx1, double fx2, double h)
{
    return (fx2 - (2 * fx1) + fx0) / (h * h);
}

int main()
{
    const double x1 = 1;
    const double h = 0.01;

    //[N][0] = x, [N][1] = f(x)
    double valores[3][2] = {{0, 0}, {0, 0}, {0, 0}};
    gerarValores(valores, x1, h);
    
    const double resultado = calcRela(valores[0][1], valores[1][1], valores[2][1], h);
    printf("Resultado final: %.9f", resultado);
}