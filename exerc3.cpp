#include <stdio.h>
#include <math.h>
using namespace std;

double equacao(double t1)
{
    return 0.8 * (50 - 2 * t1);
}

int main()
{
    double tempo = 0;
    double temperatura = 10;
    const double tempoFinal = 4;
    const double h = 0.1;
    const int numPassos = (tempoFinal - tempo)/h;
    for(int i = 0; i < numPassos; i++){
        double inclinacaoIni = equacao(temperatura);
        double temperaturaPred = temperatura + h * inclinacaoIni;
        double inclinacaoCorr = equacao(temperaturaPred);
        temperatura = temperatura + (h/2)*(inclinacaoIni + inclinacaoCorr);
        tempo += h;
    }
    printf("Temperatura aproximada, quando t = 4: %.9f\n", temperatura);
}