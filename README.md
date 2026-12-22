# C++ Journey

A beginner's C++ learning repository containing small code experiments and an organized knowledge base. The original learning journal is kept intact; its explanations are grouped by topic in `notes/`, with technical corrections and extra context clearly identified.

## Repository contents

- `Notes.txt` — original, chronological learning journal.
- `notes/` — topic-based Markdown notes and navigation index.
- `basic_structure.cpp` — example of a basic C++ program structure.
- `constvar.cpp` — experiment with a constant and output.
- `interger.cpp` — integer types and signedness experiment.
- `keyword_identifier.cpp` — identifier experiment.
- `.gitignore` — excludes generated executables and build artifacts.

## Start here

Open the [organized notes](notes/README.md) for the topic index. Refer to `Notes.txt` for the original learning journey; it is intentionally preserved separately from the organized documentation.

## Build an example

Compile an individual `.cpp` file with a C++ compiler. For example, with GCC or Clang:

```sh
g++ -std=c++17 basic_structure.cpp -o basic_structure
./basic_structure
```

On Windows, run the generated `basic_structure.exe` from a terminal or the IDE. Generated executables are ignored by Git.

## Notes policy

When the learning journal is updated, use the new material to expand or reorganize `notes/`. Keep original wording recognizable, and place technical corrections or added explanations in clearly labeled sections rather than changing the journal.
