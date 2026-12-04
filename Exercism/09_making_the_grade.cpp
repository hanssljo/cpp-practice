#include <array>
#include <string>
#include <vector>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    // TODO: Implement round_down_scores

    std::vector<int> result;

    for (int i=0; i<student_scores.size(); i++) {
        result.emplace_back(static_cast<int>(student_scores[i]));
    }

    return result;

}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    // TODO: Implement count_failed_students

    int result = 0;

    for (int i=0; i<student_scores.size(); i++) {
        if (student_scores[i] <= 40) {
            result++;
        }
    }

    return result;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    // TODO: Implement letter_grades

    int score_gap = (highest_score - 40) / 4;
    
    std::array<int, 4> result = {41, 0, 0, 0};
    result[1] = 41 + score_gap;
    result[2] = 41 + score_gap * 2;
    result[3] = 41 + score_gap * 3;

    return result;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    std::vector<int> student_scores, std::vector<std::string> student_names) {
    // TODO: Implement student_ranking

    std::vector<std::string> result;

    // get rank vector
    std::vector<int> rank;
    for (int i=0; i<student_scores.size(); i++) {
        rank.emplace_back(i+1);
    }

    // get result vector
    for (int i=0; i<student_scores.size(); i++) {
        result.emplace_back(std::to_string(rank[i]) + ". " + student_names[i] + ": " + std::to_string(student_scores[i]));
    }

    return result;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
    // TODO: Implement perfect_score

    std::string result;

    for (int i=0; i<student_scores.size(); i++) {
        if (student_scores[i] == 100) {
            result = student_names[i];
            return result;
        }
    }

    return result;
}
