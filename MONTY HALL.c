// ABOUT MONTY HALL//
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
	printf("Welcome this is Monty hall test");
	printf("We will go through about 1000 iterations to see if Monty Hall is indeed statistically correct.\n");
	int stay_win = 0;
	int switch_win = 0;

	srand(time(NULL));
	int player_door = 0;
	int car_door = 0;
	int host_choice = 0;
	int final_choice = 0;

	for (int i = 0; i < 1000; i++) {
		car_door = rand() % 3 + 1;
		player_door = rand() % 3 + 1;

		while (host_choice == car_door || host_choice == player_door) {
			host_choice = rand() % 3 + 1;
		}

		final_choice = 6 - (host_choice + player_door);

		if (car_door == player_door) 
			stay_win += 1;
		else
			switch_win += 1;
	}
	printf("Results after 1000 runs\n");
	printf("Number of wins when keeping the selection: %d times (approximately %.1f%%)\n", stay_win, (stay_win / 1000.0) * 100);
	printf("Number of wins when changing selection: %d times (approximately %.1f%%)\n", switch_win, (switch_win / 1000.0) * 100);
	return 0;
}
