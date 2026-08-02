
#include <iostream>
#include <cstdlib>
#include <ctime>
#include<string>
using namespace std;

/*enum engamechoice { Stone = 1, Paper = 2, Scissors = 3 };
enum enwinner { Playerl = 1, Computer = 2, Draw = 3 };

struct stroundinfo
{
	short roundnumbr = 0;
	engamechoice player1choice;
	engamechoice computerchoice;
	enwinner winner;
	string winnername;
};
struct stgameresults
{
	short gamerounds = 0;
	short playerlwintimes = 0;
	short computer2wintimes = 0;
	short drawtimes = 0;
	enwinner gamewinner;
	string winnername = "";
};
int RandomNumber(int from, int to)
{
	int random = rand() % (to - from + 1) + from;
	return random;
}
string WinnerName(enwinner winner)
{
	string arrwinnername[3] = { "playerl","computer","no winner" };
	return arrwinnername[winner - 1];
}
enwinner WhoWonTheRound(stroundinfo roundinfo)
{
	if (roundinfo.player1choice == roundinfo.computerchoice)
	{
		return enwinner::Draw;
	}
	switch (roundinfo.player1choice)
	{
	case engamechoice::Stone:
		if (roundinfo.computerchoice == engamechoice::Paper)
		{
			return enwinner::Computer;
			break;
		}
	case engamechoice::Paper:
		if (roundinfo.computerchoice == engamechoice::Scissors)
		{
			return enwinner::Computer;
		}
		break;
	case engamechoice::Scissors:
		if (roundinfo.computerchoice == engamechoice::Stone)
		{
			return enwinner::Computer;
		}
		break;
	}
	return enwinner::Playerl;

}
string ChoiceName(engamechoice choice)
{

	string arrgamechoices[3] = { "stone ","paper","scissors" };
	return arrgamechoices[choice - 1];

}
void SetWinnerScreenColor(enwinner winner)
{
	if (winner == enwinner::Playerl)
		system("color 2f");
	else if (winner == enwinner::Computer)
	{
		system("color 4f");
		cout << "\a";
	}
	else
		system("color 6f");
}
void printRoundResults(stroundinfo roundinfo)
{
	cout << "\n--------- round [" << roundinfo.roundnumbr << "] -------\n";
	cout << "player choice   : " << ChoiceName(roundinfo.player1choice) << endl;
	cout << "computer choice : " << ChoiceName(roundinfo.computerchoice) << endl;
	cout << "winner          : " << roundinfo.winnername << endl;
	cout << "--------------------------\n" << endl;
}
enwinner WhoWonTheGame(short playerlwintimes, short computerwintimes)
{
	if (playerlwintimes > computerwintimes)
		return enwinner::Playerl;
	else if (computerwintimes > playerlwintimes)
		return enwinner::Computer;
	else
		return enwinner::Draw;
}
stgameresults FillGameResults(int gameround, short playerlwintimes, short computerwintimes, short drawtimes)
{
	stgameresults gameresults;
	gameresults.gamerounds = gameround;
	gameresults.playerlwintimes = playerlwintimes;
	gameresults.computer2wintimes = computerwintimes;
	gameresults.drawtimes = drawtimes;
	gameresults.gamewinner = WhoWonTheGame(playerlwintimes, computerwintimes);
	gameresults.winnername = WinnerName(gameresults.gamewinner);
	return gameresults;
}
engamechoice ReadPlayer1Choice()
{
	short choice = 1;
	do
	{
		cout << "\n your chois : [1]:stone ,[2]:paper,[3]:scissors ?";
		cin >> choice;
	} while (choice < 1 || choice>3);
	return (engamechoice)choice;
}
engamechoice GetComputerChoice()
{
	return (engamechoice)RandomNumber(1, 3);
}
stgameresults playGame(short howmanyrounds)
{
	stroundinfo roundinfo;
	short playerlwintimes = 0, computerwintimes = 0, drawtimes = 0;
	for (short gameround = 1; gameround <= howmanyrounds; gameround++)
	{
		cout << "\nround[" << gameround << "] begins:\n";

		roundinfo.roundnumbr = gameround;
		roundinfo.player1choice = ReadPlayer1Choice();
		roundinfo.computerchoice = GetComputerChoice();
		roundinfo.winner = WhoWonTheRound(roundinfo);
		roundinfo.winnername = WinnerName(roundinfo.winner);

		SetWinnerScreenColor(roundinfo.winner);

		if (roundinfo.winner == enwinner::Playerl)
			playerlwintimes++;
		else if (roundinfo.winner == enwinner::Computer)
			computerwintimes++;
		else
			drawtimes++;
		printRoundResults(roundinfo);
	}
	return FillGameResults(howmanyrounds, playerlwintimes, computerwintimes, drawtimes);
}
string Tabs(short numberoftabs)
{
	string t = "";
	for (int i = 0; i < numberoftabs; i++)
		t += "\t";
	return t;
}
void showGameOverScreen()
{
	cout << "\n" << Tabs(2) << "=============================\n";
	cout << Tabs(2) << "       game over\n";
	cout << Tabs(2) <<        "=============================\n";
}
void ShowFinalGameResults(stgameresults gameresults)
{
	cout << Tabs(2) << "game rounds        : " << gameresults.gamerounds << endl;
	cout << Tabs(2) << "player wins        : " << gameresults.playerlwintimes << endl;
	cout << Tabs(2) << "computer wins      : " << gameresults.computer2wintimes << endl;
	cout << Tabs(2) << "draw times         : " << gameresults.drawtimes << endl;
	cout << Tabs(2) << "final winner       : " << gameresults.winnername << endl;

}
short ReadHowManyRounds()
{
	short gamereunds = 1;
	do
	{
		cout << "how many rounds 1 to 10 \n ";
		cin >> gamereunds;

	} while (gamereunds < 1 || gamereunds >10);
	return gamereunds;
}
void ResetScreen()
{
	system("cls");
	system("color 0f");
}
void StartGame()
{
	char playagain = 'y';
	do
	{
		ResetScreen();
		stgameresults gameresults = playGame(ReadHowManyRounds());
		showGameOverScreen();
		ShowFinalGameResults(gameresults);

		cout << "\n " << Tabs(3) << "do you want to play again ? y \ n ";
		cin >> playagain;

	} while (playagain == 'y' || playagain == 'Y');
}
int main()
{
	srand((unsigned)time(NULL));
	StartGame();
	system("pause");

	return 0;
}*/



