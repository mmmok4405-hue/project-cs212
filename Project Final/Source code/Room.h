#pragma once

struct RoomNode
{
    int roomNumber;
    int status;
    RoomNode *next;
};

extern RoomNode *head;

void insertRoom(int room);
void displayRooms();
RoomNode *searchRoom(int room);
void deleteRoom(int room);
void sortRooms();
int findAvailableRoom();
