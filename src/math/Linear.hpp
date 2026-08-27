/*
** EPITECH PROJECT, 2026
** Linear.h
** File description:
** RacingAI
*/

#pragma once
#include <memory>
#include <vector>

namespace my_ai
{
    double linear(const std::vector<std::shared_ptr<double>> &inputs, const std::vector<double> &weights);
}
