#include <curses.h>
#include <vector>
#include <ncurses.h>

void tempPrint(int number){
    clear();
    start_color();
    init_pair(1, COLOR_GREEN, COLOR_BLACK);
    for(int i = 0; i <= 9; i++){
        if(i == number){
            attron(COLOR_PAIR(1));
            printw("Selected Number: %d\n",i);
            attroff(COLOR_PAIR(1));
        } else {
            printw("%d\n",i);
        }
    }
    refresh();


}

int main() {
    initscr();              // Start curses mode
    keypad(stdscr, TRUE);   // Enable arrow keys and function keys
    noecho();               // Don't echo input
    curs_set(0);            // Hide cursor

    
    int ch;
    int index = 0;
    while ((ch = getch()) != 'q') {
        clear();
        switch (ch) {
            case KEY_UP:
                if(index != 0){
                    tempPrint(index - 1);
                    index = index -1;
                } else {
                    tempPrint(0);
                }
                break;
            case KEY_DOWN:
                if(index != 9){
                    tempPrint(index + 1);
                    index = index + 1;
                } else {
                    tempPrint(9);
                }
                break;
            // case KEY_LEFT:
            //     printw("You pressed LEFT arrow\n");
            //     break;
            // case KEY_RIGHT:
            //     printw("You pressed RIGHT arrow\n");
            //     break;
            default:
                printw("Unknown key: %d\n", ch);
        }
        refresh();
    }

    endwin(); // End curses mode
    return 0;
}
