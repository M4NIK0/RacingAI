/*
** EPITECH PROJECT, 2026
** neuron.hpp
** File description:
** RacingAI
*/

#pragma once
#include <functional>
#include <memory>

namespace my_ai
{
    class neuron
    {
        public:
            neuron();
            ~neuron();

            void reset();
            void setActivationFct(std::function<double(double, std::vector<std::shared_ptr<double>>)> &fct);
            void update();
            void addInput(const std::shared_ptr<double>& input);

        private:
            std::function<double(double, std::vector<std::shared_ptr<double>>&)> activation;
            double bias = 0.0f;
            std::shared_ptr<double> output;
            std::vector<std::shared_ptr<double>> inputs;
    };
}
