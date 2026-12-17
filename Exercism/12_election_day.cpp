#include <string>
#include <vector>

namespace election {

// The election result struct is already created for you:

struct ElectionResult {
    // Name of the candidate
    std::string name{};
    // Number of votes the candidate has
    int votes{};
};

// TODO: Task 1
// vote_count takes a reference to an `ElectionResult` as an argument and will
// return the number of votes in the `ElectionResult.
int vote_count (ElectionResult& candidate) {
    return candidate.votes;
}

// TODO: Task 2
// increment_vote_count takes a reference to an `ElectionResult` as an argument
// and a number of votes (int), and will increment the `ElectionResult` by that
// number of votes.
void increment_vote_count (ElectionResult& candidate, int i) {
    candidate.votes += i;
}

// TODO: Task 3
// determine_result receives the reference to a final_count and returns a
// reference to the `ElectionResult` of the new president. It also changes the
// name of the winner by prefixing it with "President". The final count is given
// in the form of a `reference` to `std::vector<ElectionResult>`, a vector with
// `ElectionResults` of all the participating candidates.
ElectionResult& determine_result (std::vector<ElectionResult>& candidate) {

    // ====================================================
    // ElectionResult& most_votes = candidate[0];

    // for (int i = 1; i < candidate.size() ;i++) {
    //     if (most_votes.votes < candidate[i].votes) {
    //         most_votes = candidate[i];
    //     } else {
    //         continue;
    //     }
    // }

    // most_votes.name = "President " + most_votes.name;

    // return most_votes;
    // ====================================================

    int j = 0;
    
    for (int i = 0; i < candidate.size(); i++) {
        if (candidate[j].votes < candidate[i].votes) {
            j = i;
        }
    }

    candidate[j].name = "President " + candidate[j].name;
    return candidate[j];

}

}  // namespace election
