Video Demo: < https://youtu.be/_MWbFxcSGX8>
Welcome to the 'Snake Game'! If you’ve ever played the classic snake game on an old mobile phone, you’ll find this version familiar—but with a twist! Developed in C language , this game brings the classic snake game to life in a simple, terminal-based interface. It's all about controlling the snake, eating food to grow longer.

About the Game The Snake Game is a simple but addicting game where the player controls a snake moving around a grid. The snake "eats" food, which causes it to grow longer. The goal is to keep the snake alive by maneuvering it around the screen. games keeps on becoming more difficult as your score increases its a game which will run in loop until you decide to quit. This version of the game is implemented entirely in C language , and it runs in a command-line interface. That means no fancy graphics—just text-based rendering and classic gameplay! The game is designed to be played in your terminal or command prompt, making it both nostalgic and lightweight. You won’t need a high-end computer to run it, just a terminal and a C compiler.

Development I developed this project as part of my learning journey with C programming. The main focus was on managing user input, controlling the game logic (snake movement, food spawning), and using system calls to create a responsive experience in the terminal.

The game doesn’t rely on any external game engines or libraries, keeping it minimal and educational. It’s a great way to understand how to work with terminal I/O, timing, and managing game states.

Technologies Used: -C programming language: The game logic is written entirely in C, utilizing standard libraries for input/output, system control, and random number generation.

System calls: To control the terminal output and clear the screen, I used system calls such as system("clear") (for UNIX-based systems). The game also makes use of termios for controlling keyboard input in a non-blocking way, which allows real-time gameplay.
Terminal-based interface: Since the game is played in a command-line interface, the game board and movements are rendered using text characters.
Source Files Here’s a breakdown of the source files used in this project:

snake.c: The main file that contains all the game logic, including snake movement, fruit spawning, collision detection, and game-over conditions.
game_utils.c: A utility file with functions to set up the game, manage input, and reset terminal settings.
Makefile: The file used to compile the game with a C compiler. It simplifies the process of building the program from source.
How to Play Playing the Snake Game is simple and fun, but it’s all about reaction time and strategy! Here’s how you can play:

First, clone this repository or download the source code to your computer.

then Compile the Code: Open your terminal and navigate to the directory where the files are saved. Run the code i mean compile it .

Run the Game: After compiling, you can start the game by running the executable: ./snake

Enjoy the Game: Once the game starts, you’ll see a snake on the screen, a food item, and a score counter at the bottom. Use the W, A, S, D keys to move the snake and eat the food that appears.

Game Over: The game ends when you decide to quit. Your final score will be displayed, and you can choose to play again.

Game Controls

To control the snake, use the following keys: W: Move up A: Move left S: Move down D: Move right X: Exit the game

It’s a simple system of WASD controls, but as the snake grows, controlling becomes more difficult, which adds to the challenge and excitement of the game. Each time you eat a fruit, your score increases and due to that speed also increases due to which difficulty also increases, and it becomes hard to control snake .

Features Randomly generated food: Each time you eat a piece of food, it reappears at a random location on the board. Wrap-around screen: If the snake moves off the edge of the screen, it will wrap around to the opposite side, just like in the original game. Increasing difficulty: The longer you play, the more the snake grows.the score increases and speed too so it becomes hard to control. Real-time controls: The snake responds to your keyboard inputs in real-time without any delays, making the game fast-paced and reactive. Why This Game? This project was created as a fun way to learn the fundamentals of game programming. Working with basic concepts like loops, conditionals, arrays, and system calls helped me grasp core programming techniques in C. Plus, it’s a great way to understand how terminal-based applications work.

Conclusion The Snake Game is a simple yet fun project that’s ideal for anyone looking to learn more about C programming, system I/O, and terminal-based applications. Whether you're looking to improve your coding skills or just want a little bit of nostalgia, this game provides hours of entertainment. Acknowledgments I would like to thank ChatGPT (an AI language model by OpenAI) for assisting me with debugging during the development of this project. Their help significantly helped me overcome several challenges during the implementation.
