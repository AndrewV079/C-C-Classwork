#include<iostream>
#include<cstdlib>
#include<ctime>

int main(){
	
	class Game{
	private:
		int board[3][3] = {{0,0,0},{0,0,0},{0,0,0}};


	public:
		bool game_done  = false;
		bool person_turn;
		bool error_made = false;
		char activePlayer;
		int turns = 0;
		
		virtual void display() {
			for(int i = 0; i< 3; i++){
				for(int j = 0; j< 3; j++){
					if(board[i][j] == 0){
						std::cout << " " << std::ends;
					} else if(board[i][j] == 1){
						std::cout << "X" << std::ends;
					} else if(board[i][j] == 2){
						std::cout << "O" << std::ends;
					}
					if(j < 2){
						std::cout << "|" << std::ends;
					}
				}
				std::cout << "\n" << std::ends;
			}
			std::cout << std::endl;

		}
		
		void start(){
			std::srand(std::time(nullptr));
			int gen_num = std::rand();
			if(gen_num %2 == 1){
				activePlayer = 'X';
			} else {
				activePlayer = 'O';
			}
			if(gen_num %5 > 3){
				person_turn = true;
			} else{
				person_turn = false;
				}
			std::cout << "Starting player " << activePlayer << std::endl;
		}
		
		virtual void move() {
			int row;
			int column;
			if(person_turn){
				std::cout <<"Row: " << std::ends;
				std::cin >> row;
				std::cout <<"Column: " << std::ends;
				std::cin >> column;
			} else {
				row = (std::rand() %3);
				column = (std::rand() %3);
				}
			
			if(board[row][column] != 0){
				std::cout << "Invalid Option" << std::endl;
				error_made = true;
			} else if((row > 2 || row < 0) || (column > 2 || column < 0)){
				std::cout << "Invalid Input" << std::endl;
				error_made = true;
			}else {
				turns++;
				error_made = false;
				if(activePlayer == 'X'){
					board[row][column] = 1;
				} else if(activePlayer == 'O'){
					board[row][column] = 2;
					}
				}
			display();
			check_game();
			if(!error_made){
				switch_player();
			}
		}

		
		virtual void check_game() {
			for(int i = 0; i<3;i++){
				if(board[i][0] != 0 || board[i][1] != 0 || board[i][2] !=0){
					if(board[i][0] == board[i][1] && board[i][1] == board[i][2]){
					game_done = true;
					}
				}
			}
			for(int i = 0; i<3;i++){
				if(board[0][i] != 0 || board[1][i] != 0 || board[2][i] !=0){
					if(board[0][i] == board[1][i] && board[1][i] == board[2][i]){
					game_done = true;
					}
				}
			}
			if(board[0][0] != 0 || board[1][1] != 0 || board[2][2] !=0){
					if(board[0][0] == board[1][1] && board[1][1] == board[2][2]){
					game_done = true;
					}
			}
			if(board[0][2] != 0 || board[1][1] != 0 || board[2][0] !=0){
					if(board[0][2] == board[1][1] && board[1][1] == board[2][0]){
					game_done = true;
				}
			}
			if(game_done){
				std::cout << "Winner is " << activePlayer << "!"<< std::ends;
			}	
			if(turns > 8 && !game_done){
				game_done = true;
				std::cout << "Draw!" << std::ends;
			}
		}

		void switch_player(){
			if(activePlayer == 'X'){
				activePlayer = 'O';
			} else if(activePlayer == 'O'){
				activePlayer = 'X';
				}
			if(person_turn){
				person_turn = false;
			} else{
				person_turn = true;
			}
		}
	};


	class TTT3D : virtual public Game{
		private:
			int board[3][3][3] = {{{0,0,0},{0,0,0},{0,0,0}},{{0,0,0},{0,0,0},{0,0,0}},{{0,0,0},{0,0,0},{0,0,0}}};
			int layer;
	
		public:
			void display() override{
				Game::display();
				std::cout << "Front	Middle	Back" << std::endl;
				for(int i = 0; i< 3; i++){
					for(int j = 0; j< 3; j++){
						for(int x = 0; x <3;x++){
							if(board[j][i][x] == 1){
								std::cout << "X" << std::ends;
							} else if(board[j][i][x] == 2){
									std::cout << "O" << std::ends;
								} else{
									std::cout << " " << std::ends;
								}
							if(x < 2){
								std::cout << "|" << std::ends;
							}
						}
						std::cout << "	" << std::ends;
					}
					std::cout << std::endl;
				}
			}
			
			void move() override {
				int row;
				int column;
				int layer;
				if(person_turn){
					std::cout <<"Layer(Front- 0): " << std::ends;
					std::cin >> layer;
					std::cout <<"Row: " << std::ends;
					std::cin >> row;
					std::cout <<"Column: " << std::ends;
					std::cin >> column;
				} else {
					row = (std::rand() %3);
					column = (std::rand() %3);
					layer = (std::rand() %3);
					}
				if(board[layer][row][column] != 0){
				std::cout << "Invalid Option" << std::endl;
				error_made = true;
				} else if((row > 2 || row < 0) || (column > 2 || column < 0) || (layer > 2 || layer < 0)){
					std::cout << "Invalid Input" << std::endl;
					error_made = true;
				} else {
					turns++;
					error_made = false;
					if(activePlayer == 'X'){
						board[layer][row][column] = 1;
					} else if(activePlayer == 'O'){
						board[layer][row][column] = 2;
					}	
				}
				display();
				check_game();
				if(!error_made){
				switch_player();
				}
			}
			
			void check_game() override{
				for(int i = 0; i<3;i++){
					for(int j = 0;j<3;j++){
						if(board[i][j][0] != 0 || board[i][j][1] != 0 || board[i][j][2] !=0){
							if(board[i][j][0] == board[i][j][1] && board[i][j][1] == board[i][j][2]){
							game_done = true;
							}
						}
						if(board[i][0][j] != 0 || board[i][1][j] != 0 || board[i][2][j] !=0){
							if(board[i][0][j] == board[i][1][j] && board[i][1][j] == board[i][2][j]){
							game_done = true;
							}
						}
						if(board[0][i][j] != 0 || board[1][i][j] != 0 ||board[2][i][j] != 0){
							if(board[0][i][j] == board[1][i][j] && board[1][i][j] == board[2][i][j]){
								game_done = true;
							}
						}
					}
					if(board[i][0][0] != 0 || board[i][1][1] != 0 || board[i][2][2] !=0){
						if(board[i][0][0] == board[i][1][1] && board[i][1][1] == board[i][2][2]){
							game_done = true;
						}
					}
					if(board[i][0][2] != 0 || board[i][1][1] != 0 || board[i][2][0] !=0){
						if(board[i][0][2] == board[i][1][1] && board[i][1][1] == board[i][2][0]){
							game_done = true;
						}
					}	
				}
				if(game_done){
				std::cout << "Winner is " << activePlayer << "!"<< std::ends;
				}	
				if(turns > 26 && !game_done){
					game_done = true;
					std::cout << "Draw!" << std::ends;
				}
			}
	};

	TTT3D game_on;
	game_on.start();
	game_on.display();
	while(!game_on.game_done){
		game_on.move();
	}
	
	
	
}