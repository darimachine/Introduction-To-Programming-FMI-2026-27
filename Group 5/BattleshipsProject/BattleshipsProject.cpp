#include <iostream>

using namespace std;

const int MAX_FIELD_SIZE = 12;

const string SHIP_TYPES[5] = { "Carrier", "Battleship", "Cruiser", "Submarine", "Destroyer" };
const char COLS_SYMBOLS[12] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L' };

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

int findTheCol (char letterCol)
{
	for (int i = 0; i < MAX_FIELD_SIZE; i++)
	{
		if (COLS_SYMBOLS[i] == letterCol)
		{
			return i;
		}
	}
	return -1; // Return -1 if the letter is not found
}

bool checkIfTheCoordinatesAreValid (string startingCoordinate, char orientation, int currentShipLength, int fieldSize, char playerField[][MAX_FIELD_SIZE])
{
	char letterCol = startingCoordinate[0];
	int col = findTheCol(letterCol);
	int row = startingCoordinate[1];
	if (col == -1)
	{
		return false;
	}
	else if (orientation == 'V')
	{
		if (playerField[row][col + currentShipLength] <= fieldSize)
		{
			for (int i = row; i < currentShipLength; i++)
			{
				if (playerField[i][col] == 'S')
				{
					return false;
				}
			}
			return true;
		}
		else
		{
			return false;
		}
	}
	else if (orientation == 'H')
	{
		if (playerField[row + currentShipLength][col] <= fieldSize)
		{
			for (int i = col; i < currentShipLength; i++)
			{
				if (playerField[row][i] == 'S')
				{
					return false;
				}
			}
			return true;
		}
		else
		{
			return false;
		}
	}
	return false;
}

void placeTheShip(string startingCoordinate, char orientation, int currentShipLength, int fieldSize, char playerField[][MAX_FIELD_SIZE])
{
	char letterCol = startingCoordinate[0];
	int col = findTheCol(letterCol);
	int row = startingCoordinate[1];
	if (orientation == 'H')
	{
		for (int i = col; i < currentShipLength; i++)
		{
			playerField[row][i] = 'S';
		}
	}
	else if (orientation == 'V')
	{
		for (int i = row; i < currentShipLength; i++)
		{
			playerField[i][col] = 'S';
		}
	}

}

void setShip(char playerField[][MAX_FIELD_SIZE], int fieldSize, int currentShipLength)
{
	bool flag = false;
	while (flag != true)
	{
		string startingCoordinates;
		char orientation;
		cin >> startingCoordinates >> orientation;
		cout << endl;
		bool flag = checkIfTheCoordinatesAreValid(startingCoordinates, orientation, currentShipLength, fieldSize, playerField);
		if (flag == true)
		{
			placeTheShip(startingCoordinates, orientation, currentShipLength, fieldSize, playerField); // set the ship on the field with 'S'
			break;
		}
		cout << "Invalid coordinates! Please enter valid coordinates for the " << SHIP_TYPES[0] << ": ";
	}
}

void settingTheShips (char playerField[][MAX_FIELD_SIZE], int fieldSize)
{
	cout << "Enter the starting coordinate and the orientation of the Carrier: ";
	setShip(playerField, fieldSize, CARRIER_lENGTH);
	cout << "Enter the starting coordinate and the orientation of the Battleship: ";
	setShip(playerField, fieldSize, BATTLESHIP_LENGTH);
	cout << "Enter the starting coordinate and the orientation of the Cruiser: ";
	setShip(playerField, fieldSize, CRUISER_LENGTH);
	cout << "Enter the starting coordinate and the orientation of the Submarine: ";
	setShip(playerField, fieldSize, SUBMARINE_LENGTH);
	cout << "Enter the starting coordinate and the orientation of the Destroyer: ";
	setShip(playerField, fieldSize, DESTROYER_LENGTH);

	//The Random way of setting the ships will be implemeted later in this project.
}


int main()
{
	int fieldSize = enterTheFieldSize();

	char firstPlayerField[MAX_FIELD_SIZE][MAX_FIELD_SIZE];
	char secondPlayerField[MAX_FIELD_SIZE][MAX_FIELD_SIZE]; //Creating the fields for both players

	initialiseTheField(firstPlayerField, fieldSize);
	initialiseTheField(secondPlayerField, fieldSize); // Initializing the fields with '~'

	settingTheShips(firstPlayerField, fieldSize);
	settingTheShips(secondPlayerField, fieldSize); // Setting the ships for both players
}
