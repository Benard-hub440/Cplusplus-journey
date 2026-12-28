# C++ Journey

A beginner's C++ learning repository containing small code experiments and an organized knowledge base. The original learning journal is kept intact; its explanations are grouped by topic in `notes/`, with technical corrections and extra context clearly identified.

## Repository contents

- `Notes.txt` — original chronological journal (read-only source for organized notes).
- `notes/` — organized, technically reviewed Markdown knowledge base.
- `examples/loops/` — standalone examples grouped by `for`, range-based `for`, `while`, `do-while`, and `break` behavior.
- Root-level `.cpp` files — chronological learning experiments, preserved as originally developed.
- `AGENT.md` — repository-specific contribution and documentation rules.

## Start here

1. Read the [organized knowledge base](notes/README.md).
2. Follow its [control-flow and loop notes](notes/fundamentals/control-flow.md) to the related examples.
3. Read [Notes.txt](Notes.txt) for the original learning journey; do not edit it when updating the organized notes.

Each file under `examples/loops/` is a separate program; compile and run one source file at a time. Some older root-level experiment files contain multiple `main` functions and are preserved as learning records. Use the standalone files under `examples/loops/` when you want a single compilable loop example.

## Build an example

With GCC or Clang, compile an individual source file using C++17 or later. For example:

```sh
g++ -std=c++17 examples/loops/range-for-filter.cpp -o range-for-filter
./range-for-filter
```

On Windows with MSVC, from a Developer Command Prompt:

```bat
cl /std:c++17 /EHsc examples\loops\range-for-filter.cpp
range-for-filter.exe
```

The examples use only the C++ standard library; no third-party dependencies are required. Generated executables are ignored by Git.

## Contributing to the notes

Treat `Notes.txt` as a read-only learning journal. When adding a new topic, preserve the learner's explanation in `notes/`, place factual corrections under **Technical Correction**, additions under **Additional Context**, and update the relevant index links. See [AGENT.md](AGENT.md) for the repository-specific workflow.
