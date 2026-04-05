# cpp-rock-paper-scissors
A C++ Rock Paper Scissors engine featuring OOP principles, dynamic memory management and input normalization for a robust terminal-based gaming experience.

A high-performance console game built with Object-Oriented Programming and manual memory management.(As a junior C++ developer)

##  Overview
This project is a technical implementation of the classic Rock-Paper-Scissors game. Unlike basic versions, this engine focuses on **dynamic memory allocation** and **input normalization** to mimic real-world software engineering standards.

##  Technical Features
* **Dynamic Arrays:** Uses `new` and `delete[]` to allocate memory based on user-defined rounds, ensuring zero memory leaks.
* **Input Normalization:** Implements a custom string-to-lowercase loop to handle varied user inputs (e.g., "ROCK", "rock", "rOcK").
* **Encapsulated Logic:** All game states, scores, and history are managed within a self-contained `Game` class.
* **History Tracking:** Stores every move and result in parallel arrays for a post-game summary.

##  Future Goals
- Implement File I/O to save match history to a `.txt` file.
- Add a "Smart CPU" mode that analyzes player patterns.
- And no, this code was NOT written by AI, I used everything I knew to write that code
