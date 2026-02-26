#include <iostream>
#include <vector>
#include <random>
#include <cstdlib>


int guessGameLogic();

int userinput() {

	int userVlue{};
	std::cout <<"\033[33m" << "Enter Value-";
	std::cin >> userVlue; 
	return userVlue; 
}

int randomValueGenrator() {
	
		
		std::random_device rd;
	
		std::mt19937 gen(rd());
	
		std::uniform_int_distribution<> distrib(1, 100);

		return distrib(gen);


}

bool comparisionRandomeAndUserInput(int x , int y) {
	if (x == y) {

		std::cout << "\033[34m" << "YOUWON\n";

		return 1; 

	}
	else if (x<y) {
		std::cout<< "\033[31m" << "ValueIsSmall" <<'\n';

		return 0; 

	}
	else if (x>y) {
		std::cout<<"\033[36m" << "ValueIsBig" << '\n';

		return 0; 

	}
	else {

	}
}

bool wantToPlayLoop() {
	int x{1};
	int higestScore{};
	system("cls");
	while (x==1) {
		system("cls");
		int CurrentScore{ guessGameLogic() };
		if (CurrentScore > higestScore) {
			higestScore = CurrentScore+1;
		}
		std::cout << "HIGHEST SCORE-" << higestScore;
		std::cout << "\nWant To Play More(1-Yes/0-No)-";
		std::cin >> x;
		
	
	}

	return 0; 


}

int guessGameLogic() {
	system("cls");
	std::cout << " \033[32m" << "GAME(BBX) (Guess Number B/W (1to100)) In The End Get Your Score Out Of 20(As lower As Better)" << '\n';
	int userScore{ 19 };
	int randomValue{ randomValueGenrator() };
	bool isGuss{ false };
	while (isGuss == false) {
		int usercurrectval{ userinput() };
		system("cls");
		isGuss = comparisionRandomeAndUserInput(usercurrectval, randomValue);
		std::cout << "\033[35m" << "Currect Score-" << userScore << '\n';
		userScore--;
		if (userScore < 0) { // why not <=  casue of that it was giving error of ending at 1 not 0 
			for (int i = 0; i <= 10; i++) {
				std::cout << "You Lost\n";

			}
			return 0;
			
		}


	}
	system("cls");
	std::cout << "Your Score-" << userScore + 1 << '\n';
	std::cout << "DONE!";
	return userScore;
	

}


int main()
{
	wantToPlayLoop();

	return 0; 


	


	

}
