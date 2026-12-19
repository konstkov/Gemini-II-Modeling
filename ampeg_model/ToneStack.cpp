//
// Created by Konstantin Kovalev on 24.6.2026.
//

#include "ToneStack.h"

struct ToneStackCoefficients
{
    double a[5];
    double b[5];
} coeffs;

double calculateA0(const double bass, const double treble)
{
    return 1560269225.1111109*std::pow(bass, 2)*std::pow(treble, 2) - 148080535312.49997*std::pow(bass, 2)*treble - 3119395560607.8511*std::pow(bass, 2) - 154540097381.66669*bass*std::pow(treble, 2) + 14666672441623.264*bass*treble + 308895225803495.5*bass + 16879367847.222221*std::pow(treble, 2) - 1601919620486.1108*treble - 32577535773486.207;
}

double calculateA1(const double bass, const double treble)
{
    return -6457902522.666667*std::pow(bass, 2)*std::pow(treble, 2) + 618123427512.5*std::pow(bass, 2)*treble + 14407485568630.385*std::pow(bass, 2) + 642658597146.66663*bass*std::pow(treble, 2) - 61510445272364.586*bass*treble - 1433025776920755.8*bass - 34796168000.0*std::pow(treble, 2) + 3364323082812.5005*treble + 85077429368354.359;
}

double calculateA2(const double bass, const double treble)
{
    return 10018228328.444445*std::pow(bass, 2)*std::pow(treble, 2) - 967758532329.16663*std::pow(bass, 2)*treble - 24800004969434.434*std::pow(bass, 2) - 1001664827983.3334*bass*std::pow(treble, 2) + 96755050290055.563*bass*treble + 2478214072896599.5*bass + 1037432305.5555556*std::pow(treble, 2) - 159199909548.61108*treble - 23011419969096.063;
}

double calculateA3(const double bass, const double treble)
{
    return -6903825989.333333*std::pow(bass, 2)*std::pow(treble, 2) + 673530121287.5*std::pow(bass, 2)*treble + 18868905629971.238*std::pow(bass, 2) + 693514254053.33337*bass*std::pow(treble, 2) - 67654909607635.414*bass*treble - 1894612419876858.3*bass + 34796168000.0*std::pow(treble, 2) - 3364323082812.5005*treble - 84935803693200.047;
}

double calculateA4(const double bass, const double treble)
{
   return 1783230958.4444444*std::pow(bass, 2)*std::pow(treble, 2) - 175814481158.33334*std::pow(bass, 2)*treble - 5357066020604.0898*std::pow(bass, 2) - 179967925835.0*bass*std::pow(treble, 2) + 17743632148321.18*bass*treble + 540538279427090.88*bass - 17916800152.777779*std::pow(treble, 2) + 1761119530034.7222*treble + 55730581417736.594;
}

double calculateB0(const double bass, const double treble)
{
    return 5380593840.0*std::pow(bass, 2)*std::pow(treble, 2) - 541145058980.83331*std::pow(bass, 2)*treble + 59853474197.048607*std::pow(bass, 2) - 533019219150.0*bass*std::pow(treble, 2) + 53606063679527.086*bass*treble - 5928613654730.9033*bass + 55873893750.0*std::pow(treble, 2) - 5621321037239.583*treble + 640740383572.04858;
}

double calculateB1(const double bass, const double treble)
{
    return -21601899360.0*std::pow(bass, 2)*std::pow(treble, 2) + 2234702923840.0*std::pow(bass, 2)*treble - 130902184939.23611*std::pow(bass, 2) + 2150026768800.0*bass*std::pow(treble, 2) - 222389918643137.5*bass*treble + 13080975118272.57*bass - 112924080000.0*std::pow(treble, 2) + 12002325918437.5*treble - 84239952256.944443;
}

double calculateB2(const double bass, const double treble)
{
    return 32522135040.0*std::pow(bass, 2)*std::pow(treble, 2) - 3458091369718.3335*std::pow(bass, 2)*treble + 11716666666.666666*std::pow(bass, 2) - 3252130666500.0*bass*std::pow(treble, 2) + 345744821496208.31*bass*treble - 1293868945963.5417*bass + 1176292500.0*std::pow(treble, 2) - 772517047083.33325*treble - 1364601741536.4583;
}

double calculateB3(const double bass, const double treble)
{
    return -21760947360.0*std::pow(bass, 2)*std::pow(treble, 2) + 2376654203840.0*std::pow(bass, 2)*treble + 130902184939.23611*std::pow(bass, 2) + 2186257903200.0*bass*std::pow(treble, 2) - 238745794124862.5*bass*treble - 13079957865668.402*bass + 112924080000.0*std::pow(treble, 2) - 12002325918437.5*treble + 86477907986.111099;
}

double calculateB4(const double bass, const double treble)
{
    return 5460117840.0*std::pow(bass, 2)*std::pow(treble, 2) - 612120698980.83337*std::pow(bass, 2)*treble - 71570140863.715271*std::pow(bass, 2) - 551134786350.0*bass*std::pow(treble, 2) + 61784827592264.586*bass*treble + 7223499853298.6104*bass - 57050186250.0*std::pow(treble, 2) + 6393838084322.917*treble + 726099313693.57629;
}

void ToneStack::updateCoefficients() const
{
    coeffs.a[0] = calculateA0(bass, treble);
    coeffs.a[1] = calculateA1(bass, treble);
    coeffs.a[2] = calculateA2(bass, treble);
    coeffs.a[3] = calculateA3(bass, treble);
    coeffs.a[4] = calculateA4(bass, treble);
    coeffs.b[0] = calculateB0(bass, treble);
    coeffs.b[1] = calculateB1(bass, treble);
    coeffs.b[2] = calculateB2(bass, treble);
    coeffs.b[3] = calculateB3(bass, treble);
    coeffs.b[4] = calculateB4(bass, treble);
}

void ToneStack::setBass(auto new_bass)
{
    if (new_bass != bass)
    {
        bass = new_bass;
        updateCoefficients();
    }
}

void ToneStack::setTreble(auto new_treble)
{
    if (new_treble != treble)
    {
        treble = new_treble;
        updateCoefficients();
    }
}

float ToneStack::processSample(float x)
{
    float xHistory[4];
    float yHistory[3];

    float a[4];
    float b[3]; // Notice that there isn't a value for b0, because this corresponds to the sample being calculated.

    float y = a[0] * x + a[1] * xHistory[0] + a[2] * xHistory[1] + a[3] * xHistory[2] + a[2] * xHistory[3]
    + b[0] * yHistory[0] + b[1] * yHistory[1] + b[2] * yHistory[2];

    // update history

    xHistory[3] = xHistory[2];
    xHistory[2] = xHistory[1];
    xHistory[1] = xHistory[0];
    xHistory[0] = x;

    yHistory[2] = yHistory[1];
    yHistory[1] = yHistory[0];
    yHistory[0] = y;

    return y;
}
