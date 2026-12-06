#include <iostream>

using namespace std;

const int MAX_FIELD_SIZE = 12;

const int NUMBER_OF_SHIPS = 5;
const int CARRIER_lENGTH = 5;
const int BATTLESHIP_LENGTH = 4;
const int CRUISER_LENGTH = 3;
const int SUBMARINE_LENGTH = 3;
const int DESTROYER_LENGTH = 2; // Length of the ships

const char NOT_HIT_CELL = '~';
const char NOT_HIT_PART_OF_SHIP = 'S';
const char HIT_PART_OF_SHIP = 'X';
const char MISSED_HIT_CELL = 'O'; // Types of moves


int enterTheFieldSize ()
{
	cout << "Do you want to enter the field size: ";
	string answer;
	cin >> answer;
	int fieldSize;
	if (answer == "Yes")
	{
		cout << "Enter the field size: ";
		while (true)
		{
			cin >> fieldSize;
			if (fieldSize >= 8 && fieldSize <= 12)
			{
				cout << "The field size is set to " << fieldSize << '.' << endl;
				break;
			}
			else
			{
				cout << "Invalid input! Enter a size between 8 and 12!" << endl;
			}
		}
	}
	else
	{
		fieldSize = 10;
		cout << "The field size is set to 10 by default." << endl;
	}
	return fieldSize;
}

void initialiseTheField (char playerField[][MAX_FIELD_SIZE], int fieldSize)
{
	for (int i = 0; i < fieldSize; i++)
	{
		for (int j = 0; j < fieldSize; j++)
		{
			playerField[i][j] = NOT_HIT_CELL; // Initialize the field with '~'
		}
	}
}

void settingTheShips (char playerField[][MAX_FIELD_SIZE], int fieldSize)
{
	for (int i = 0; i < NUMBER_OF_SHIPS; i++)
	{
		string typeOfShip;
		cin >> typeOfShip;
		if (typeOfShip == "Carrier")
		{

		}
	}
}

int main()
{
	int fieldSize = enterTheFieldSize();

	char firstPlayerField[MAX_FIELD_SIZE][MAX_FIELD_SIZE];
	char secondPlayerField[MAX_FIELD_SIZE][MAX_FIELD_SIZE];

	initialiseTheField(firstPlayerField, fieldSize);
	initialiseTheField(secondPlayerField, fieldSize);
}
