#include "Logger.hh"

void log(const std::string &message) {
#ifdef LOGGING_ON
  std::cout << message << std::endl;
#else
//   std::cout << "Logging is turned off";
#endif
};
