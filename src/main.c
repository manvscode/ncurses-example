#include <stdlib.h>
#include <string.h>
#include <ncurses.h>



WINDOW* window_create( int height, int width, int starty, int startx )
{
	WINDOW* win = newwin( height, width, starty, startx );
	box( win, 0, 0 );
	wrefresh( win );
	return win;
}

void window_destroy( WINDOW *win )
{
	wborder( win, ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ' );
	wrefresh( win );
	delwin( win );
}

void window_title( WINDOW *pwin, const char* title )
{
	int x, maxy, maxx, stringsize;
	getmaxyx(pwin, maxy, maxx);
	stringsize = 4 + strlen(title);
	x = (maxx - stringsize)/2;
	mvwaddch(pwin, 0, x, ACS_RTEE);
	waddch(pwin, ' ');
	waddstr(pwin, title);
	waddch(pwin, ' ');
	waddch(pwin, ACS_LTEE);
}


void window_clear(WINDOW* pwin)
{
	int maxy;
	int maxx;
	getmaxyx(pwin, maxy, maxx);

	for(int y=0; y < maxy; y++)
	{
		for(int x=0; x < maxx; x++)
		{
			mvwaddch(pwin, y, x, ' ');
		}
	}
}

int main( int argc, char* argv[] )
{
	int screen_width = 0;
	int screen_height = 0;
	initscr( );
	raw( );
	keypad( stdscr, TRUE );

	getmaxyx( stdscr, screen_height, screen_width );

	start_color();
	init_pair( 1, COLOR_RED, COLOR_BLACK );
	refresh();

	WINDOW* top    = window_create( screen_height / 2, screen_width, 0, 0 );
	WINDOW* bottom = window_create( (screen_height / 2) + (screen_height % 2), screen_width, (screen_height / 2), 0 );

	window_title( top, "TOP" );
	window_title( bottom, "bottom" );

	wrefresh( top );
	wrefresh( bottom );

	getch( );
	window_destroy( top );
	window_destroy( bottom );
	endwin( );
	return 0;
}
