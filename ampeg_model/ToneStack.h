//
// Created by Konstantin Kovalev on 24.6.2026.
//

#ifndef GEMINI_II_MODELING_TONESTACK_H
#define GEMINI_II_MODELING_TONESTACK_H

#include <juce_dsp/juce_dsp.h>

class ToneStack //final : AudioPluginAudioProcessor
{
public:
    ToneStack();
    void prepare(juce::dsp::ProcessSpec& spec);
    void updateCoefficients() const;
    void setBass(auto new_bass);
    void setTreble(auto new_treble);
    float processSample(float x);

private:
    void setBassTreble(auto freq);
    double bass;
    double treble;

    // using Filter = juce::dsp::IIR::Filter<float>;
    //
    // using CutFilter = juce::dsp::ProcessorChain<Filter, Filter, Filter, Filter>;
    //
    // using MonoChain = juce::dsp::ProcessorChain<CutFilter, Filter, CutFilter>;
    //
    // using Coefficients = Filter::CoefficientsPtr;
};


#endif //GEMINI_II_MODELING_TONESTACK_H