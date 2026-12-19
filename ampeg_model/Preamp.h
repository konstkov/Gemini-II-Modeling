//
// Created by Konstantin Kovalev on 24.6.2026.
//

#ifndef GEMINI_II_MODELING_PREAMP_H
#define GEMINI_II_MODELING_PREAMP_H

#include <cmath>

#include "AmpegModel.h"

class Preamp
{
public
    :
    // Preamp()
    // {
    //     auto& waveshaper = mainChain.template get<waveshaperIndex>();
    //     waveshaper.functionToUse = [] (const float x) {
    //         return std::tanh (x); // [4]
    //     };
    //     auto& preGain = mainChain.template get<preGainIndex>(); // [5]
    //     preGain.setGainDecibels (30.0f); // [6]
    //     auto& postGain = mainChain.template get<postGainIndex>(); // [7]
    //     postGain.setGainDecibels (-20.0f); // [8]
    // }

private:

    enum {
        preGainIndex, // [2]
        waveshaperIndex,
        postGainIndex // [3]
    };

    //AmpegModel mainChain; // (or something like that?)
};


#endif //GEMINI_II_MODELING_PREAMP_H