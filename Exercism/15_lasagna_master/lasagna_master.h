#pragma once

#include <string>
#include <vector>

namespace lasagna_master {

struct amount {
    int noodles;
    double sauce;
};

// Task 1
int preparationTime (std::vector<std::string> layers, int minPerLayer = 2);

// Task 2
amount quantities (std::vector<std::string> layers);

// Task 3
void addSecretIngredient (std::vector<std::string>& myList, const std::vector<std::string>& friendsList);

// Task 4
std::vector<double> scaleRecipe (std::vector<double> amount2Portions, int numOfPortion);

// Task 5
void addSecretIngredient (std::vector<std::string>& myList, std::string secretIngredient);

}  // namespace lasagna_master
