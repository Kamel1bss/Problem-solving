# Problem solving in C++

My solutions to the Assiut Newcomers practice sets. Each file reads from standard input and has its own `main`. Pick a problem and compile just that file.

| Set | One problem to open |
| --- | --- |
| [Sheet 1 · Data types and conditions](Assiut%20sheets%20-%20Newcomers/Sheet%20%231%20%28Data%20type%20-%20Conditions%29/) | [Summation from 1 to N](Assiut%20sheets%20-%20Newcomers/Sheet%20%231%20%28Data%20type%20-%20Conditions%29/G%20-%20Summation%20from%201%20to%20N.cpp) |
| [Contest 1](Assiut%20sheets%20-%20Newcomers/Contest%20%231/) | [Next Alphabet](Assiut%20sheets%20-%20Newcomers/Contest%20%231/C%20-%20Next%20Alphabet.cpp) |
| [Sheet 2 · Loops](Assiut%20sheets%20-%20Newcomers/Sheet%20%232%20%28Loops%29/) | [GCD by repeated subtraction](Assiut%20sheets%20-%20Newcomers/Sheet%20%232%20%28Loops%29/L%20-%20GCD.cpp) |
| [Contest 2](Assiut%20sheets%20-%20Newcomers/Contest%20%232/) | [Range Sum](Assiut%20sheets%20-%20Newcomers/Contest%20%232/D%20-%20Range%20Sum.cpp) |

## Range Sum in either direction

From the repository root with GNU C++ and a Bash shell, run

```bash
g++ -std=c++17 "Assiut sheets - Newcomers/Contest #2/D - Range Sum.cpp" -o range-sum
printf '3\n3 5\n5 3\n4 4\n' | ./range-sum
```

The first line counts the cases. Expect `12`, `12` and `4` on separate lines.

Why add the smaller endpoint back? Subtracting `1 + … + 3` from `1 + … + 5` leaves only `4 + 5`. Adding 3 restores the inclusive range. Both branches use `n * (n + 1) / 2`, so each case takes constant time and constant space, provided the intermediate products fit in `long long`.
