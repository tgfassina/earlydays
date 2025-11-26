
#include "order.h"

#include <stdio.h>

Order::Order()
{

}

Order::Order(orderType myType, short myId, short myTurn)
{
	type = myType;
	playerId = myId;
	turn = myTurn;
}

void Order::toString()
{
	printf("**** Order Type: %d / Player: %d / Turn: %d ****\n", type, playerId, turn);
}
