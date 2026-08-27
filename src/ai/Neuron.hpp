/*
** EPITECH PROJECT, 2026
** neuron.hpp
** File description:
** RacingAI
*/

#pragma once
#include <functional>
#include <iostream>
#include <memory>
#include <vector>

namespace my_ai
{
    class neuron
    {
        public:
            neuron();
            ~neuron();

            void reset();
            void setActivationFct(std::function<double(double, std::vector<std::shared_ptr<double>>&, std::vector<double>&)> &fct);
            void update();
            void addInput(const std::shared_ptr<double>& input);

            [[nodiscard]] const std::vector<std::shared_ptr<double>>& getInputs() const;
            [[nodiscard]] const std::vector<double>& getWeights() const;
            [[nodiscard]] const double& getBias() const;

        private:
            std::function<double(double, std::vector<std::shared_ptr<double>>&, std::vector<double>&)> activation;
            double bias = 0.0f;
            std::shared_ptr<double> output;
            std::vector<std::shared_ptr<double>> inputs;
            std::vector<double> weights;
    };

    std::ostream& operator<<(std::ostream& os, const neuron& n);
}
