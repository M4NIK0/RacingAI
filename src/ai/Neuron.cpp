/*
** EPITECH PROJECT, 2026
** neuron.cpp
** File description:
** RacingAI
*/

#include "Neuron.hpp"

namespace my_ai
{
    neuron::neuron(): activation(nullptr), output(nullptr)
    {
        this->output = std::make_shared<double>();
    }

    neuron::~neuron() = default;

    void neuron::reset()
    {
        if (this->output)
            *this->output = 0;
        this->inputs.clear();
    }

    void neuron::setActivationFct(std::function<double(double, std::vector<std::shared_ptr<double>>&, std::vector<double>&)> &fct)
    {
        this->activation = fct;
    }

    void neuron::addInput(const std::shared_ptr<double>& input)
    {
        this->inputs.push_back(input);
        this->weights.push_back(0.0);
    }

    void neuron::update()
    {
        if (this->activation && this->activation)
            *this->output = this->activation(this->bias, this->inputs, this->weights);
    }
}