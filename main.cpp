#include <iostream>
#include "CampusSort.h"
using namespace std;

int main()
{
	std::vector<RoomRecord> rooms = {
		{24, "Computer Lab"},
		{31, "Library"},
		{17, "Tutoring"},
		{10, "Library"},
		{11, "Cafeteria"}
	};
	
	std::cout << "Before Sort:\n";
	for(int i = 0; i < rooms.size(); ++i)
	{
		cout << rooms[i].id << " | " << rooms[i].location << "\n";
	}
	
	sortRooms(rooms);
	std::cout << "\nAfter Sort:\n";
	for(int i = 0; i < rooms.size(); ++i)
	{
		cout << rooms[i].id << " | " << rooms[i].location << "\n";
	}
	
	return 0;
}