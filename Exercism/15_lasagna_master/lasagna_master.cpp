#include "lasagna_master.h"

namespace lasagna_master {

// TODO: add your solution here

// Task 1: Estimate the preparation time
int preparationTime (std::vector<std::string> layers, int minPerLayer) {

    return layers.size() * minPerLayer;

}

// Task 2: Compute the amounts of noodles and sauce needed
const int gramNoodle = 50;
const double literSauce = 0.2;

amount quantities (std::vector<std::string> layers) {

    amount result;

    int noodles = 0;
    int sauce = 0;
    
    for (std::size_t i = 0; i < layers.size(); i++) {               // * use std::size_t instead of int

        if (layers[i] == "noodles") {
            noodles++;
        }

        if (layers[i] == "sauce") {
            sauce++;
        }

    }

    result.noodles = noodles * gramNoodle;
    result.sauce = sauce * literSauce;

    return result;

}

// Task 3: Add the secret ingredient
void addSecretIngredient (std::vector<std::string>& myList, const std::vector<std::string>& friendsList) {

    myList[myList.size() - 1] = friendsList[friendsList.size() - 1];

}

// Task 4: Scale the recipe
std::vector<double> scaleRecipe (std::vector<double> amount2Portions, int numOfPortion) {

    for (std::size_t i = 0; i < amount2Portions.size(); i++) {          // * use std::size_t instead of int
        amount2Portions[i] = amount2Portions[i] * (numOfPortion/2.0);
    }

    return amount2Portions;

}

// Task 5: Unlock the Family Secret
void addSecretIngredient (std::vector<std::string>& myList, std::string secretIngredient) {

    myList[myList.size() - 1] = secretIngredient;

}

}  // namespace lasagna_master
