#include <iostream>
#include <vector>
#include "CampusSort.h"

bool checkRooms(const std::vector<RoomRecord>& actual,
                const std::vector<RoomRecord>& expected)
{
    if(actual.size() != expected.size())
    {
        return false;
    }

    for(std::size_t i = 0; i < actual.size(); ++i)
    {
        if (actual[i].id != expected[i].id ||
            actual[i].location != expected[i].location)
        {
            return false;
        }
    }

    return true;
}

int main()
{
	//Main Example Test
	std::vector<RoomRecord> rooms = {
	    {24, "Computer Lab"},
	    {31, "Library"},
	    {17, "Tutoring"},
	    {10, "Library"},
	    {11, "Cafeteria"}
	};

	std::vector<RoomRecord> expected = {
	    {11, "Cafeteria"},
	    {24, "Computer Lab"},
	    {10, "Library"},
	    {31, "Library"},
	    {17, "Tutoring"}
	};
	
	sortRooms(rooms);
	
	if(checkRooms(rooms, expected))
	{
	    std::cout << "Test 1 passed: Assignment example\n";
	}
	else
	{
	    std::cout << "Test 1 failed: Assignment example\n";
	    return 1;
	}
	
	//Empty Vector Test
	std::vector<RoomRecord> emptyRooms;
	std::vector<RoomRecord> expectedEmpty;
	
	sortRooms(emptyRooms);
	
	if(checkRooms(emptyRooms, expectedEmpty))
	{
	    std::cout << "Test 2 passed: Empty vector\n";
	}
	else
	{
	    std::cout << "Test 2 failed: Empty vector\n";
	    return 1;
	}
	
	//One Room Test
	std::vector<RoomRecord> oneRoom = {
	    {5, "Library"}
	};
	
	std::vector<RoomRecord> expectedOneRoom = {
	    {5, "Library"}
	};
	
	sortRooms(oneRoom);
	
	if(checkRooms(oneRoom, expectedOneRoom))
	{
	    std::cout << "Test 3 passed: One room\n";
	}
	else
	{
	    std::cout << "Test 3 failed: One room\n";
	    return 1;
	}
	
	//Sorted Input Test
	std::vector<RoomRecord> sortedRooms = {
	    {11, "Cafeteria"},
	    {24, "Computer Lab"},
	    {10, "Library"},
	    {31, "Library"},
	    {17, "Tutoring"}
	};
	
	std::vector<RoomRecord> expectedSorted = sortedRooms;
	
	sortRooms(sortedRooms);
	
	if(checkRooms(sortedRooms, expectedSorted))
	{
	    std::cout << "Test 4 passed: Already-sorted input\n";
	}
	else
	{
	    std::cout << "Test 4 failed: Already-sorted input\n";
	    return 1;
	}
	
	//Reverse-Sorted Input Test
	std::vector<RoomRecord> reverseRooms = {
	    {17, "Tutoring"},
	    {31, "Library"},
	    {10, "Library"},
	    {24, "Computer Lab"},
	    {11, "Cafeteria"}
	};
	
	std::vector<RoomRecord> expectedReverse = {
	    {11, "Cafeteria"},
	    {24, "Computer Lab"},
	    {10, "Library"},
	    {31, "Library"},
	    {17, "Tutoring"}
	};
	
	sortRooms(reverseRooms);
	
	if (checkRooms(reverseRooms, expectedReverse))
	{
	    std::cout << "Test 5 passed: Reverse-sorted input\n";
	}
	else
	{
	    std::cout << "Test 5 failed: Reverse-sorted input\n";
	    return 1;
	}
	
	//Empty Name and ID = 0 Test
	std::vector<RoomRecord> specialRooms = {
	    {5, "Library"},
	    {0, ""},
	    {2, "Cafeteria"}
	};
	
	std::vector<RoomRecord> expectedSpecial = {
	    {0, ""},
	    {2, "Cafeteria"},
	    {5, "Library"}
	};
	
	sortRooms(specialRooms);
	
	if(checkRooms(specialRooms, expectedSpecial))
	{
	    std::cout << "Test 6 passed: Empty name and ID zero\n";
	}
	else
	{
	    std::cout << "Test 6 failed: Empty name and ID zero\n";
	    return 1;
	}
	
	return 0;
}