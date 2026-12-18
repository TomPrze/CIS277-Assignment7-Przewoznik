#include "CampusSort.h"
#include <vector>

bool orderCheck(const RoomRecord& a, const RoomRecord& b)
{
	if(a.location < b.location)
	{
		return true;
	}
	else if(a.location == b.location)
	{
		if(a.id < b.id)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
	else
	{
		return false;
	}
}

void mergeRange(std::vector<RoomRecord>& rooms,
    			std::vector<RoomRecord>& buffer,
    			std::size_t first,
    			std::size_t mid,
    			std::size_t last)
{	
	std::size_t left = first;
	std::size_t right = mid;
	std::size_t out = first;
	
	while(left < mid && right < last)
	{
		if(orderCheck(rooms[right], rooms[left]))
		{
			buffer[out] = rooms[right];
			out++;
			right++;
		}
		else
		{
			buffer[out] = rooms[left];
			out++;
			left++;
		}
	}
	while(left < mid)
	{
		buffer[out] = rooms[left];
		out++;
		left++;
	}
	while(right < last)
	{
		buffer[out] = rooms[right];
		out++;
		right++;
	}
	for(std::size_t i = first; i < last; ++i) rooms[i] = buffer[i];
}

void mergeSort(std::vector<RoomRecord>& rooms,
    			std::vector<RoomRecord>& buffer,
    			std::size_t first,
    			std::size_t last)
{
	if (last - first < 2) return;
	const std::size_t mid = first + (last - first) / 2;
	
	mergeSort(rooms, buffer, first, mid);
	mergeSort(rooms, buffer, mid, last);
	mergeRange(rooms, buffer, first, mid, last);
}

void sortRooms(std::vector<RoomRecord>& rooms)
{
	std::vector<RoomRecord> buffer(rooms.size());
	mergeSort(rooms, buffer, 0, rooms.size());
}