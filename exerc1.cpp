#include <stdio.h>
#include <math.h>
using namespace std;

double difProg(double fx2, double fx1, double h)
{
    return (fx2 - fx1) / h;
}

double difReg(double fx1, double fx0, double h)
{
    return (fx1 - fx0) / h;
}

double difCen(double fx2, double fx0, double h)
{
    return (fx2 - fx0) / (2 * h);
}

double valorReal(double x)
{
    // f(x) = cos x => f'(x) = - sin x
    return -sin(x);
}

double erroRel(double valNum, double valReal)
{
    return fabs((valNum - valReal) / valReal);
}

double definResMaisPrec(double valProg, double valReg, double valCen, double erroProg, double erroReg, double erroCen)
{
    if (erroProg < erroReg && erroProg < erroCen)
        return valProg;
    else if (erroReg < erroCen)
        return valReg;
    else
        return valCen;
}

int main()
{
    //[N][0] = x, [N][1] = f(x)
    const double valores[3][2] = {{1, 0.540302306}, {1.1, 0.453596121}, {1.2, 0.362357754}};
    const double h = valores[1][0] - valores[0][0];

    const double valReal = valorReal(valores[1][0]);
    printf("Valor real: %.9f\n\n", valReal);

    const double valDifProg = difProg(valores[2][1], valores[1][1], h);
    const double valDifReg = difReg(valores[1][1], valores[0][1], h);
    const double valDifCen = difCen(valores[2][1], valores[0][1], h);
    printf("Resultados do metodo numerico:\nDiferenca progressiva: %.9f\nDiferenca regressiva: %.9f\nDiferenca central: %.9f\n\n", valDifProg, valDifReg, valDifCen);

    const double erroRelDifProg = erroRel(valDifProg, valReal);
    const double erroRelDifReg = erroRel(valDifReg, valReal);
    const double erroRelDifCen = erroRel(valDifCen, valReal);
    printf("Resultados dos erros relativos:\nDiferenca progressiva: %.9f\nDiferenca regressiva: %.9f\nDiferenca central: %.9f\n\n", erroRelDifProg, erroRelDifReg, erroRelDifCen);

    const double resMaisPrec = definResMaisPrec(valDifProg, valDifReg, valDifCen, erroRelDifProg, erroRelDifReg, erroRelDifCen);
    printf("O resultado mais preciso foi: %.9f\nCom erro de: %.9f", resMaisPrec, erroRel(resMaisPrec, valReal));
}