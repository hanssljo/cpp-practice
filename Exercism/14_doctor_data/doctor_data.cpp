// ERROR: FILE CORRUPTED. Please supply valid C++ Code.

// hp4,ölacöiömthö%Äsmaö%Äsubö(311040ö%Äspaö%Äaddö(311040ö%Ädacöiömthö%Äcountö.hpt,hp4ö%Äxctöhd2ö%Ädacöiöma1
// hp2,öjmpö.

#include "doctor_data.h"

namespace heaven {
    std::string get_older_bob (heaven::Vessel arg1, heaven::Vessel arg2) {
        if (arg1.generation < arg2.generation) {
            return arg1.name;
        } else {
            return arg2.name;
        }
    }

    bool in_the_same_system (heaven::Vessel arg1, heaven::Vessel arg2) {
        if (arg1.current_system == arg2.current_system) {
            return true;
        } else {
            return false;
        }
    }
}