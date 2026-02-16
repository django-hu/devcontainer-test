# devcontainer-test

Test repository voor HU opdracht: Devcontainer & Debugger met Moderne Logging en Conditionele Compilatie 

## Conditionele compilatie

Conditionele compilatie kan worden aangezet in de `CMakeLists.txt` onder:

```cpp
option(ENABLE_LOGGING "Print local variables values and invoked function names" OFF) # Verander 'OFF' naar 'ON'
```

Doormiddel van de onderstaande code wordt er een FLAG doorgegeven aan de compiler, waarmee we vervolgens aan de hand van preprocessor directives conditioneel logging aan/uit kunnen schakelen.

```cpp
if(ENABLE_LOGGING)
	add_compile_definitions(LOGGING_ON)
endif()
```

```cpp
#include "Logger.hh"

void log(const std::string &message) {
#ifdef LOGGING_ON
  std::cout << message << std::endl;
#else
//   std::cout << "Logging is turned off";
#endif
};
```
*Logger.cc bestand* 

## Instructies voor het uitvoeren

Clone de Github repository en voer het volgende command uit in de root:

    docker build -t <image-name>:<tagname> .

Om vervolgens het programma hello-world.cpp uit te voeren gebruik:

    docker run <image-name>:<tagname>

## Bronnen:

1. https://www.glukhov.org/post/2025/10/vs-code-dev-containers/
2. https://theundergroundsorcerer.com/2022/07/28/conditional-compilation-with-macros-using-cmake/
3. https://docker-curriculum.com/
4. https://itsyndicate.org/blog/how-to-run-docker-container-on-your-local-machine/
5. https://www.jmoisio.eu/en/blog/2020/06/01/building-cpp-containers-using-docker-and-cmake/

