#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

enum enWinner
{
   Player = 1,
   Computer = 2,
   Draw = 3
};

enum enChoice
{
   Paper = 1,
   Stone = 2,
   Scissors = 3
};

struct stGameResults
{
   short GameRounds;
   short PlayerWonTimes;
   short ComputerWonTimes;
   short DrawTimes;
   enWinner Winner;
   string WinnerName;
};

struct stRoundInfo
{
   short Round;
   enChoice Player;
   enChoice Computer;
   enWinner Winner;
   string WinnerName;
};

string Tabs(short Number)
{
   string t = "";

   for (int i = 1; i <= Number; i++)
   {
      t = t + "\t";
   }

   return t;
}

short HowManyRounds()
{
   short Rounds = 1;

   do
   {
      cout << "How many rounds from 1 to 10: ";
      cin >> Rounds;
   } while (Rounds < 1 || Rounds > 10);

   return Rounds;
}

enChoice ReadPlayerChoice()
{
   short Choice;

   do
   {
      cout << "\n Your choice [1] Paper, [2] Stone, [3] Scissors: ";
      cin >> Choice;
   } while (Choice < 1 || Choice > 3);

   return (enChoice)Choice;
}

int RandomNumber(int From, int To)
{
   return rand() % (To - From + 1) + From;
}

enChoice GetComputerChoice()
{
   return (enChoice)RandomNumber(1, 3);
}

enWinner WhoWinnerRound(stRoundInfo RoundInfo)
{
   if (RoundInfo.Player == RoundInfo.Computer)
      return enWinner::Draw;

   switch (RoundInfo.Player)
   {

   case enChoice::Stone:
      if (RoundInfo.Computer == enChoice::Paper)
      {
         return enWinner::Computer;
      }
      break;

   case enChoice::Scissors:
      if (RoundInfo.Computer == enChoice::Stone)
      {
         return enWinner::Computer;
      }
      break;

   case enChoice::Paper:
      if (RoundInfo.Computer == enChoice::Scissors)
      {
         return enWinner::Computer;
      }
      break;
   }

   return enWinner::Player;
}

string GetWinnerName(enWinner Winner)
{
   string Arr[3] = {"Player", "Computer", "Draw (No Won)"};
   return Arr[Winner - 1];
}

string GetChoiceName(enChoice Choice)
{
   string Array[3] = {"Paper", "Stone", "Scissors"};
   return Array[Choice - 1];
}

void PrintRoundResults(stRoundInfo RoundInfo)
{
   cout << "\n------------ Round [" << RoundInfo.Round << "] ------------\n\n";
   cout << "Player Choice  : " << GetChoiceName(RoundInfo.Player) << endl;
   cout << "Computer Choice: " << GetChoiceName(RoundInfo.Computer) << endl;
   cout << "Round Winner  : " << RoundInfo.WinnerName << endl;
   cout << "_________________________________________\n"
        << endl;
}

enWinner WhoFinalWinner(stGameResults GameResults)
{
   if (GameResults.ComputerWonTimes > GameResults.PlayerWonTimes)
   {
      return enWinner::Computer;
   }
   else if (GameResults.PlayerWonTimes > GameResults.ComputerWonTimes)
   {
      return enWinner::Player;
   }
   else
   {
      return enWinner::Draw;
   }
}

stGameResults FillGameResults(short HowManyRounds, short ComputerWonTimes, short PlayerWonTimes, short DrawTimes)
{
   stGameResults GameResults;

   GameResults.ComputerWonTimes = ComputerWonTimes;
   GameResults.PlayerWonTimes = PlayerWonTimes;
   GameResults.DrawTimes = DrawTimes;
   GameResults.GameRounds = HowManyRounds;
   GameResults.Winner = WhoFinalWinner(GameResults);
   GameResults.WinnerName = GetWinnerName(GameResults.Winner);

   return GameResults;
}

stGameResults PlayGame(short HowManyRounds)
{
   stRoundInfo RoundInfo;

   short PlayerWonTimes = 0, ComputerWonTimes = 0, DrawTimes = 0;

   for (short GameRounds = 1; GameRounds <= HowManyRounds; GameRounds++)
   {
      cout << "\n Round [" << GameRounds << "] begins: \n";
      RoundInfo.Round = GameRounds;
      RoundInfo.Player = ReadPlayerChoice();
      RoundInfo.Computer = GetComputerChoice();
      RoundInfo.Winner = WhoWinnerRound(RoundInfo);
      RoundInfo.WinnerName = GetWinnerName(RoundInfo.Winner);

      // update points
      if (RoundInfo.Winner == enWinner::Player)
      {
         PlayerWonTimes++;
      }
      else if (RoundInfo.Winner == enWinner::Computer)
      {
         ComputerWonTimes++;
      }
      else
      {
         DrawTimes++;
      }

      // print Result of round
      PrintRoundResults(RoundInfo);
   }

   // return results game for all rounds

   return FillGameResults(HowManyRounds, ComputerWonTimes, PlayerWonTimes, DrawTimes);
}

void ShowGameOver()
{
   cout << endl
        << Tabs(3) << "----------------------------------------------------\n";
   cout << Tabs(3) << "              +++ Game Over +++                      \n";
   cout << Tabs(3) << "----------------------------------------------------\n";
}

void ShowFinalResults(stGameResults GameResults)
{
   cout << Tabs(3) << "----------------------[Game Results]-------------------\n";
   cout << Tabs(3) << "Game Rounds         :" << GameResults.GameRounds << endl;
   cout << Tabs(3) << "Player Won Times    :" << GameResults.PlayerWonTimes << endl;
   cout << Tabs(3) << "Computer Won Times  :" << GameResults.ComputerWonTimes << endl;
   cout << Tabs(3) << "Draw Times          :" << GameResults.DrawTimes << endl;
   cout << Tabs(3) << "Final Winner        :" << GameResults.WinnerName << endl;
   cout << Tabs(3) << "--------------------------------------------------------------\n";
}

void StartGame()
{

   char PlayAgain = 'Y';

   do
   {
      stGameResults GameResults = PlayGame(HowManyRounds());
      ShowGameOver();
      ShowFinalResults(GameResults);

      cout << "Do you want play again ?(Y/N): ";
      cin >> PlayAgain;

   } while (PlayAgain == 'Y' || PlayAgain == 'y');
}

int main()
{
   srand((unsigned)time(NULL));
   StartGame();
   return 0;
}