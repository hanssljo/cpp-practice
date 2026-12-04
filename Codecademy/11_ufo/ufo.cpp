#include <iostream>
#include "ufo_functions.hpp"

int main() {

  // Initiallize
  std::string codeword = "codecademy";
  std::string answer = "__________";
  int misses = 0;
  std::vector<char> incorrect;
  char letter;

  greet();

  while ((answer != codeword) && (misses < 7)) {

    // show message
    display_misses(misses);

    // show wrong guesses
    display_status(incorrect, answer);

    // get input
    std::cout << "Please enter your guess: ";
    std::cin >> letter;

    bool guess = false;
    // check if guess correct or incorrect

    // if guess correct
    for (int i = 0; i < codeword.size(); i++) {
      if (letter == codeword[i]) {
        answer[i] = letter;
        guess = true;
      }
    }

    if (guess == true) {
      std::cout << "Correct!\n";
    } else {
      std::cout << "Incorrect! The tractor beam pulls the person in further.\n";
      incorrect.push_back(letter);
      misses++;
    }
  }

  end_game(answer, codeword);

}
