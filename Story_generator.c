#include<stdio.h>
#include<stdlib.h>
#include<time.h>>

int main() {
	int STR_LEN = 50;

//array of user responses
	char user_response[6][STR_LEN];
	srand(time(NULL));
	int story = (rand() % 2) + 1;
	int story_aspect;

//arrays with various adjectives for particular objects
	char bridge_questions[3][50] = {"your favorite color", "the capital of Assyria", " the flight speed of an unladened swallow"};
	char colors[3][50] = {"black", "white", "orange"};
	char time[3][50] = {"hours", "days","minutes"};
	char chasms[3][50] = {"Peril", "Arousal", "Carols"};

//random number gen for which adjective to use
	int roll_random() {
		story_aspect = (rand() % 3);
	}
	roll_random();

//obtains user responses
	printf("What is your name?");
	fgets(user_response[0], STR_LEN, stdin);
	printf("What is your quest?");
	fgets(user_response[1], STR_LEN, stdin);
	printf("What is your favorite color?");
	fgets(user_response[2], STR_LEN, stdin);
	printf("What is your best quality?");
	fgets(user_response[3], STR_LEN, stdin);
	printf("Favorite vehical?");
	fgets(user_response[4], STR_LEN, stdin);
	printf("What is the capital Assyria?");
	fgets(user_response[5], STR_LEN, stdin);

//removes (backslash)n from user_response, (backslash)n  gets automatically added by fgetsets
	for(int i = 0; i < 6; i++) {
		user_response[i][strcspn(user_response[i], "\n")] = NULL;
	}

//Story start
	printf("We follow  the adventure of  Sir %s on their quest to %s\n", user_response[0], user_response[1]);

//Selects which of two storys to follow
	if(story == 1) {
		printf("They rode on their steed, a %s through a forest.\n", user_response[4]);
		printf("As they travelled thorugh the woods, they were stopped by a %s knight, \"Stop these woods are under ", colors[story_aspect]);
		roll_random();
		printf("ownership of my \nlord and he has given the duty of defending them to me.\""    );
		printf("\n%s responded,\"Then forgive me for my goal lays behind you.\"\n", user_response[0]);
		printf("Thus they clashed for many %s\n", time[story_aspect]);
		printf("Till %s broke through the knight's defenses and sliced their left arm off.\n", user_response[0]);
		printf("With his foe defeated and dying %s uttered his final fairwell, \"May you have your rest Sir knight.\"\n",user_response[0]);
		printf("And so Sir %s rode off to continue his quest.", user_response[0]);
	} else if (story == 2) {
		printf("As they approached the bridge to cross the Chasm of Eternal %s, they were stopped by its keeper\n", chasms[story_aspect]);
		roll_random();
		printf("The bridgekeeper yelled, \"Stop! Who approaches the Bridge of Death must answer me these three questions!\" or be be cast into the chasm \n");
		printf("\"Ask me your question, I do not fear them,\" %s said\n",user_response[0]);
		printf("\"What is your name?\"\n");
		printf("\"Sir %s\"\n",user_response[0]);
		printf("\"What is your quest?\"\n");
		printf("\"To %s\"\n", user_response[1]);
		printf("\"What is%s?\"\n", bridge_questions[story_aspect]);

//divergent outcomes based on random number gen
		if(story_aspect == 2) {
			printf("\"What do you mean? An African or European swallow?\"\n");
			printf("\"I-I don't know tha- AHHHHH!\"\n");
			printf("\"Thus the bridgekeeper was thrown in to the chasm\"");
		}
		if(story_aspect == 1) {
			if(user_response[5] == "Assur") {
				printf("\"%s\"", user_response[5]);
				printf("\"Alright off you go then.\"\n","\niashvsj");

			} else {
				printf("\"I- I dont know that! AHHHHH\"\n");
				printf("Thus Sir %s was thrown in to the chasm.",user_response[0]);
			}
		}
		if(story_aspect == 0) {
			printf("\"%s\"\n",user_response[2]);
			printf("\"Alright off you go then.\"\n");

		}


	}

}