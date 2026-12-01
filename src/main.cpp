#include <iostream>

//

#include "processor.hpp"

//

int main(int argc, char **argv) {
  try {
    Processor processor();
    processor.run();
  } catch (const std::exception &e) {
    std::cerr << e.what() << '\n';
  }
}
