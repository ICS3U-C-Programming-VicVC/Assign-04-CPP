// Copyright (c) 2026 Victor Victor-Calixte All rights reserved.
// .
// Created by: Victor Victor-Calixte
// Date: 12/03/26
// This program calculates the cosine of
// a given angle using series computation.

#include<iostream>
#include<string>
#include<cmath>

const char WLCMNG_MSG[] = ("Welcome to consineComputation.cpp!"
"This program will compute the cosine of the given angle "
"using the series mathematical function!\n");
const char END_MSG[] = ("Thank you for using this program!");

const char ANW_MSG[] = ("The computed cosine of ");

const char ANGLE_MSG[] = ("Please enter an angle: ");
const char TERM_MSG[] = ("Please enter the number of desired terms: ");


int factorial(int number) {
    int product = 1;
    for (int counter = 1; counter <= number; counter += 1) {
        product *= counter;
    }
    return product;
}

float toRadiants(float degrees) {
    return degrees * (M_PI / 180);
}

int main() {
    std::string angleStr;
    std::string termsStr;

    // Introducing this program to the user
    std::cout
    << WLCMNG_MSG
    << "\n";

    // Getting both angle, and the amount of terms
    std::cout
    << ANGLE_MSG;

    std::cin
    >> angleStr;

    std::cout
    << TERM_MSG;

    std::cin
    >> termsStr;

    try {
        // Converting the given angle to an integer, then radians
        // Converting the given amount of terms to an integer
        float angle = toRadiants(std::stof(angleStr));
        float terms = std::stof(termsStr);

        int termsInt = std::stoi(termsStr);

        if (angle < 0 || terms < 1 || terms != termsInt) {
            std::cout
            << "Either angle: "
            << angleStr
            << ", or total terms: "
            << termsStr
            << ", are invalid! \n"
            << "(ANGLE SHOULD BE A POSITIVE NUMBER,"
            << " AND TERMS SHOULD BE A POSITIVE INTEGER!) \n";

        } else {
            // Declearing both sum numbers
            float sumNFML = 0;
            float sumFML = 0;

            for (int term = 0; term < terms + 1; term += 1) {
                // computing the cosine of the given
                // angle with both manual & sereis computation
                float productNFML = pow(angle, 2 * term) / factorial(2 * term);
                float productFML = (pow(-1, term)
                / factorial(2 * term))
                * pow(angle, 2 * term);
                // Alternating addition & subtraction for manual
                if (term % 2 == 0) {
                    sumNFML += productNFML;
                } else {
                    sumNFML -= productNFML;
                }

            sumFML += productFML;
            }

            // Displaying both sums
            std::cout
            << ANW_MSG
            << angleStr
            << " with the series formula is: "
            << sumFML
            << "\n";

            std::cout
            << ANW_MSG
            << angleStr
            << " calculated without the series formula is: "
            << sumNFML
            << "\n";

            std::cout
            << END_MSG
            << "\n";
        }
    } catch(std::invalid_argument) {
        std::cout
        << "Either angle: "
        << angleStr
        << ", or total terms: "
        << termsStr
        << ", are invalid! \n"
        << "(ANGLE SHOULD BE A POSITIVE NUMBER,"
        << " AND TERMS SHOULD BE A POSITIVE INTEGER!) \n";
    }

    return 0;
}
