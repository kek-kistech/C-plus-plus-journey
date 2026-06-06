C++ Assignments

This folder contains two small C++ console programs:

- `calculator.cpp` — a simple menu-driven calculator (add, subtract, multiply, divide).
- `guess_game.cpp` — a number guessing game (1-100).

Build (g++):

```
# compile
g++ -std=c++17 -O2 -o calculator calculator.cpp
g++ -std=c++17 -O2 -o guess_game guess_game.cpp

# run
./calculator
./guess_game
```

Build (MSVC Developer Command Prompt):

```
cl /EHsc /std:c++17 calculator.cpp /Fe:calculator.exe
cl /EHsc /std:c++17 guess_game.cpp /Fe:guess_game.exe

# run
calculator.exe
guess_game.exe
```

If you want, I can compile and run these here — tell me which one to try.