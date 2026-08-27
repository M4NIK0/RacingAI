/*
** EPITECH PROJECT, 2026
** Linear.c
** File description:
** RacingAI
*/

#include <memory>
#include <vector>

namespace my_ai
{
    double linear(const std::vector<std::shared_ptr<double>> &inputs, const std::vector<double> &weights)
    {
        if (inputs.empty() || inputs.size() != weights.size())
            return 0;

        double res = 0.0;
        for (size_t i = 0; i < inputs.size(); i++)
            if (inputs[i] != nullptr)
                res += *inputs[i] * weights[i];

        return res;
    }
}
