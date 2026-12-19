//
// Created by Konstantin Kovalev on 24.6.2026.
//

#ifndef GEMINI_II_MODELING_AMPEGMODEL_H
#define GEMINI_II_MODELING_AMPEGMODEL_H
#include "Preamp.h"
#include "ToneStack.h"


class AmpegModel
{
public:
    AmpegModel();
private:
    ToneStack toneStack;
    //Preamp preamp;
};


#endif //GEMINI_II_MODELING_AMPEGMODEL_H