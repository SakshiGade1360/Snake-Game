#include <stdio.h>
#include <stdlib.h>
#include <termios.h>
#include <unistd.h>
#include <time.h>

#define HEIGHT 20
#define WIDTH 60

enum Direction {
    UP,
    DOWN,
    LEFT,
    RIGHT,
    STOP
};
enum Direction dir;

int score = 0;
int fruit_x, fruit_y;
int head_x, head_y;
int tail_length;
int tail_x[100];
int tail_y[100];

void clear_screen();

int input_available();
void setup();
void draw();
struct termios old_props;
void set_terminal_attributes();
void reset_terminal_attributes();
void game_play();
void input();

int main() {

    srand(time(NULL));
    set_terminal_attributes();
    setup();
printf("\nPress X to exit\n");
    printf("Press D to move right\n");
    printf("Press A to move left\n");
    printf("Press S to move downwards\n");
    printf("Press W to move upwards\n");



    while (1) {
        draw();
        input();
        game_play();
        usleep(4000000 / (score != 0 ? score : 10)); // Adjust sleep time based on score
    }
    return 0;
}

void input() {
    if (input_available()) {
        char ch = getchar();
        switch (ch) {
            case 'a':
                dir = LEFT;
                break;
            case 's':
                dir = DOWN;
                break;
            case 'd':
                dir = RIGHT;
                break;
            case 'w':
                dir = UP;
                break;
            case 'x':
                exit(0);
            default:
                break;
        }
    }
}

void game_play() {
    for (int i = tail_length - 1; i > 0; i--) {
        tail_x[i] = tail_x[i - 1];
        tail_y[i] = tail_y[i - 1];
    }
    tail_x[0] = head_x;
    tail_y[0] = head_y;

    switch (dir) {
        case UP:
            head_y--;
            break;
        case DOWN:
            head_y++;
            break;
        case LEFT:
            head_x--;
            break;
        case RIGHT:
            head_x++;
            break;
        case STOP:
            break;
    }

    if (head_x < 0) head_x = WIDTH - 1;
    else if (head_x >= WIDTH) head_x = 0;

    if (head_y < 0) head_y = HEIGHT - 1;
    else if (head_y >= HEIGHT) head_y = 0;

    for (int i = 0; i < tail_length; i++) {
        if (tail_x[i] == head_x && tail_y[i] == head_y) {
            printf("GAME OVER!!!!\n");
            exit(0);
        }
    }

    if (head_x == fruit_x && head_y == fruit_y) {
        score += 10;
        tail_length++;
        fruit_x = rand() % WIDTH;
        fruit_y = rand() % HEIGHT;
    }
}

int input_available() {
    struct timeval tv = {0l, 0l};
    fd_set fds;
    FD_SET(0, &fds);
    return select(1, &fds, NULL, NULL, &tv);
}

void setup() {
    head_x = WIDTH / 2;
    head_y = HEIGHT / 2;
    fruit_x = rand() % WIDTH;
    fruit_y = rand() % HEIGHT;
    dir = STOP;
    score = 0;
    tail_length = 0;
}

void draw() {
    clear_screen();
    printf("\tWELCOME to the snake game!!!\n\n");

    for (int i = 0; i < WIDTH + 2; i++) printf("#");
    printf("\n");

    for (int i = 0; i < HEIGHT; i++) {
        printf("#");
        for (int j = 0; j < WIDTH; j++) {
            if (i == head_y && j == head_x) {
                printf("O");
            } else if (i == fruit_y && j == fruit_x) {
                printf("F");
            } else {
                int tail_found = 0;
                for (int k = 0; k < tail_length; k++) {
                    if (tail_x[k] == j && tail_y[k] == i) {
                        printf("o");
                        tail_found = 1;
                        break;
                    }
                }
                if (!tail_found) printf(" ");
            }
        }
        printf("#\n");
    }

    for (int i = 0; i < WIDTH + 2; i++) printf("#");
    printf("\nScore: %d\n", score);
}

void set_terminal_attributes() {
    tcgetattr(STDIN_FILENO, &old_props); // Corrected typo
    atexit(reset_terminal_attributes);
    struct termios new_props = old_props;
    new_props.c_lflag &= ~(ECHO | ICANON); // Fixed bitwise operator
    tcsetattr(STDIN_FILENO, TCSANOW, &new_props);
}

void reset_terminal_attributes() {
    tcsetattr(STDIN_FILENO, TCSANOW, &old_props);
}

void clear_screen() {
#if defined(_WIN32) || defined(_WIN64)
    system("cls");
#else
    system("clear");
#endif
}
