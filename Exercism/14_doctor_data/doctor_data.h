// ERROR: FILE CORRUPTED. Please supply valid C++ Code.

// hp1, üapöhp2ö % Äcountöiöma1,
//     öhp2ö % Älawöhp3öö / önextöstepö % Ädacöiöml1ö % Älawö7ö % Ädacöiömb1ö %
//         Ärandomöö % Äscrö9sö % Äsirö9sö % Äxctöhr1ö % Äaddöiömx1ö %
//         Ädacöiömx1ö % Äswapö % Äaddöiömy1ö % Ädacöiömy1ö % Ärandomö % Äscrö9sö %
//         Äsirö9sö % Äxctöhr2ö % Ädacöiömdyö % Ädioöiömdxö % Äsetupö.hpt,
//     3ö % Älacöranö % Ädacöiömth

#pragma once
#include <string>

namespace star_map {
    enum class System {
        AlphaCentauri,
        BetaHydri,
        DeltaEridani,
        EpsilonEridani,
        Omicron2Eridani,
        Sol
    };
}

namespace heaven {
    class Vessel {
        public:
            std::string name = "";
            int busters = 0;
            int generation = 0;
            star_map::System current_system;

            Vessel (std::string new_name, int new_generation, star_map::System new_current_system = star_map::System::Sol) {
                name = new_name;
                generation = new_generation;
                current_system = new_current_system;
            };

            void make_buster () {
                busters++;
            }

            bool shoot_buster () {
                if (busters > 0) {
                    busters--;
                    return true;
                } else {
                    return false;
                }
            }

            Vessel replicate (std::string rep_name) {
                return Vessel(rep_name, generation + 1, current_system);
            }

    };

    std::string get_older_bob (heaven::Vessel arg1, heaven::Vessel arg2);
    bool in_the_same_system (heaven::Vessel arg1, heaven::Vessel arg2);
}
