#include <iostream>
using namespace std;

//the required number of rolls of each type, the total cost of purchasing wallpaper.

class Apartment
{
	Room* listOfRooms;
};
class Room
{
	char* name;
	int length;
	int width;
	int height;
	bool glueCeiling;
public:
	Room(char* n, int l, int w, int h, bool c)
	{
		name = new char[strlen(n) + 1];
		strcpy_s(name, strlen(n) + 1, n);
		length = l;
		width = w;
		height = h;
		glueCeiling = c;
	}
	Room()
	{
		name = nullptr;
		length = 0;
		width = 0;
		height = 0;
		glueCeiling = 0;
	}
	void Fill(char* n, int l, int w, int h, bool c)
	{
		if (name != nullptr)
		{
			delete[]name;
		}
		name = new char[strlen(n) + 1];
		strcpy_s(name, strlen(n) + 1, n);
		length = l;
		width = w;
		height = h;
		glueCeiling = c;
	}

};
class WallpaperRoll
{
	int length;
	int width;
	int price;
};