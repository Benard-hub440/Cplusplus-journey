# C++ Journey

A beginner's C++ learning repository containing small code experiments and an organized knowledge base. The original learning journal is kept intact; its explanations are grouped by topic in `notes/`, with technical corrections and extra context clearly identified.

## Repository contents

- `Notes.txt` — original, chronological learning journal; retained as the source of recorded material.
- `notes/` — topic-based Markdown notes, corrections, and navigation index.
- `basic_structure.cpp` — program structure, a class, a global variable, and a function.
- `bool_DT.cpp` — `bool` values and a `void*` experiment.
- `char_DT.cpp` — character and numeric character value experiment.
- `constvar.cpp` — constant declaration and output.
- `float_.cpp` — floating-point types and precision.
- `input_output.cpp` — console input and output.
- `interger.cpp` — integer types and signedness (the filename preserves its original spelling).
- `keyword_identifier.cpp` — keyword and identifier experiment.
- `operators.cpp` — arithmetic, comparison, logical, bitwise, and other operator examples.
- `wchar_DT.cpp` — wide-character type experiment.
- `.gitignore` — excludes generated executables and build artifacts.

## Start here

Open the [organized notes](notes/README.md) for the topic index, including the newer operators and precedence material. Refer to `Notes.txt` for the original learning journey; it is intentionally preserved separately from the organized documentation. The `.cpp` files are separate learning experiments rather than one combined application.

## Build an example

Compile an individual `.cpp` file with a C++ compiler. For example, with GCC or Clang:

```sh
g++ -std=c++17 basic_structure.cpp -o basic_structure
./basic_structure
```

On Windows, run the generated `basic_structure.exe` from a terminal or the IDE. Generated executables are ignored by Git.

## Notes policy

When the learning journal is updated, use the new material to expand or reorganize `notes/`. Keep original wording recognizable, and place technical corrections or added explanations in clearly labeled sections rather than changing the journal.
