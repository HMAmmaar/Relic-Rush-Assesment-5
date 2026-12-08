#include <ncurses/ncurses.h>
#include <stdlib.h>

void print_char_table(){ 
    printw("Symbol\tName\n"); 
    addch(ACS_ULCORNER);addch('\t');printw("\tACS_ULCORNER\t"); 
    addch(ACS_LLCORNER);addch('\t');printw("\ttACS_LLCORNER\t"); 
    addch(ACS_URCORNER);addch('\t');printw("\tACS_URCORNER\t"); 
    addch(ACS_LRCORNER);addch('\t');printw("\tACS_LRCORNER\t"); 
    addch(ACS_RTEE);addch('\t');printw("\tACS_RTEE\t"); 
    addch(ACS_LTEE);addch('\t');printw("\tACS_LTEE\t"); 
    addch(ACS_BTEE);addch('\t');printw("\tACS_BTEE\t"); 
    addch(ACS_TTEE);addch('\t');printw("\tACS_TTEE\t"); 
    addch(ACS_HLINE);addch('\t');printw("\tACS_HLINE\t"); 
    addch(ACS_VLINE);addch('\t');printw("\tACS_VLINE\t"); 
    addch(ACS_PLUS);addch('\t');printw("\tACS_PLUS\t"); 
    addch(ACS_S1);addch('\t');printw("\tACS_S1\t\t"); 
    addch(ACS_S9);addch('\t');printw("\tACS_S9\t\t"); 
    addch(ACS_DIAMOND);addch('\t');printw("\tACS_DIAMOND\n"); 
    addch(ACS_CKBOARD);addch('\t');printw("\tACS_CKBOARD\t"); 
    addch(ACS_DEGREE);addch('\t');printw("\tACS_DEGREE\t"); 
    addch(ACS_PLMINUS);addch('\t');printw("\tACS_PLMINUS\t"); 
    addch(ACS_BULLET);addch('\t');printw("\tACS_BULLET\t"); 
    addch(ACS_LARROW);addch('\t');printw("\tACS_LARROW\t"); 
    addch(ACS_RARROW);addch('\t');printw("\tACS_RARROW\t"); 
    addch(ACS_DARROW);addch('\t');printw("\tACS_DARROW\t"); 
    addch(ACS_UARROW);addch('\t');printw("\tACS_UARROW\t"); 
    addch(ACS_BOARD);addch('\t');printw("\tACS_BOARD\t"); 
    addch(ACS_LANTERN);addch('\t');printw("\tACS_LANTERN\t"); 
    addch(ACS_BLOCK);addch('\t');printw("\tACS_BLOCK\t"); 
    addch(ACS_S3);addch('\t');printw("\tACS_S3\t\t"); 
    addch(ACS_S7);addch('\t');printw("\tACS_S7\t\t"); 
    addch(ACS_LEQUAL);addch('\t');printw("\tACS_LEQUAL\t"); 
    addch(ACS_GEQUAL);addch('\t');printw("\tACS_GEQUAL\t"); 
    addch(ACS_PI);addch('\t');printw("\tACS_PI\t\t"); 
    addch(ACS_NEQUAL);addch('\t');printw("\tACS_NEQUAL\t"); 
    addch(ACS_STERLING);addch('\t');printw("\tACS_STERLING\t"); 
}

void print_box(int width, int height){
    // Top row:
    addch(ACS_ULCORNER);
    for(int i = 0; i<width; i++)addch(ACS_HLINE  );
    addch(ACS_URCORNER);
    printw("\n");

    //Middle rows
    for (int j = 0; j<height;j++){
        addch(ACS_VLINE);
        for(int i = 0; i<width; i++){printw(" ");}
        addch(ACS_VLINE);
        printw("\n");
    }

    //Bottom Rows
    addch(ACS_LLCORNER);
    for(int i = 0; i<width; i++)addch(ACS_HLINE  );
    addch(ACS_LRCORNER);
}

void moving_and_sleeping() 
{ 
    int row = 5; 
    int col = 0; 
 
    curs_set(0); 
 
    for(char c = 65; c <= 90; c++) 
    { 
        move(row++, col++); 
        addch(c); 
        refresh(); 
        napms(100); 
    } 
 
 
    row = 5; 
    col = 3; 
 
    for(char c = 97; c <= 122; c++) 
    { 
        mvaddch(row++, col++, c); 
        refresh(); 
        napms(100); 
    } 
 
    curs_set(1); 
 
    addch('\n'); 
} 

void colouring() 
{ 
    if(has_colors()) 
    { 
        if(start_color() == OK) 
        { 
            init_pair(1, COLOR_YELLOW, COLOR_RED); 
            init_pair(2, COLOR_MAGENTA, COLOR_CYAN); 
            init_pair(3, COLOR_GREEN, COLOR_BLACK); 
 
            attrset(COLOR_PAIR(1)); 
            addstr("Yellow and red\n\n"); 
            attroff(COLOR_PAIR(1)); 
 
            attrset(COLOR_PAIR(2)); 
            addstr("Magenta and cyan\n\n"); 
            attroff(COLOR_PAIR(2)); 
 
            attrset(COLOR_PAIR(3)); 
            addstr("Green and black\n\n"); 
            attroff(COLOR_PAIR(3)); 
            refresh(); 
        } 
        else 
        { 
            addstr("Cannot start colours\n"); 
            refresh(); 
        } 
    } 
    else 
    { 
        addstr("Not colour capable\n"); 
        refresh(); 
    } 
} 

int main(void){
    int ch; 
    initscr(); 
    raw(); 
    keypad(stdscr, TRUE); 
    noecho(); 

    // Spawn 'R' in random location:
    curs_set(0);
    int row = rand()%COLS;
    int col = rand()&LINES;

    mvprintw(row,col, "%c",'R');

    while (1) 
    { 
        ch = getch();
 
        if (ch == KEY_LEFT){
            mvprintw(row,col, "%c",' ');
            col--;}
        else if (ch == KEY_RIGHT){
            mvprintw(row,col, "%c",' ');
            col++;}
        else if (ch == KEY_UP){
            mvprintw(row,col, "%c",' ');
            row--;}
        else if (ch == KEY_DOWN){
            mvprintw(row,col, "%c",' ');
            row++;}
        // if ESC is pressed, end the program 
        else if (ch == 'q') 
            break;
        mvprintw(row,col, "%c",'R');
        refresh(); 
    } 
    endwin(); 
    return 0; 
}
