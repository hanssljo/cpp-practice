#include "power_of_troy.h"

namespace troy {

// Task 1: Bring humans to the world of Troy

// Task 2: Bring Artifacts into Troy
void give_new_artifact (human& arg1,std::string arg2) {

    arg1.possession = std::make_unique<artifact>(arg2);

}

// Task 3: Make items tradeable
void exchange_artifacts (std::unique_ptr<artifact>& arg1, std::unique_ptr<artifact>& arg2) {

    std::swap(arg1, arg2);                          // * std::swap(a, b): trades the contents of a and b
                                                    //   (works on unique_ptr because it moves, not copies)
}

// Task 4: Give Power to the People
void manifest_power(human& arg1, std::string arg2) {

    arg1.own_power = std::make_shared<power>(arg2);

}

// Task 5: Use the Power
void use_power (human& caster, human& target) {

    target.influenced_by = caster.own_power;

}

// Task 6: Keep watch on the power's intensity
int power_intensity (human& person) {

    if(person.own_power == nullptr) {
        return 0;
    }

    return person.own_power.use_count();            // * ptr.use_count(): returns how many shared_ptrs
                                                    //   currently point to the same object (0 if empty)
}

}  // namespace troy
