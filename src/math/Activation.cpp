/*
** EPITECH PROJECT, 2026
** Activation.c
** File description:
** RacingAI
*/

#include <complex>
#include "Activation.hpp"

namespace my_ai
{
    double sigmoid(double x)
    {
        return 1.0/(1.0+std::exp(-x));
    }

    double relu(double x)
    {
        if (x > 0)
            return x;
        return 0;
    }

    double tanh(double x)
    {
        return std::tanh(x);
    }
}
