OBJS = \
	fifoStack.o \
	customSocket.o \
	player.o \
	gui.o \
	engine.o \
	point.o \
	order.o \
	netGame.o \
	engineClient.o \
	engineServer.o \
	menu.o \
	ai.o

%.o: %.cpp
	g++ -Wall -c $<

all:	$(OBJS)
	g++ -o proto main.cpp $(OBJS) -Wall `allegro-config --libs --static`;

run:
	./proto
bot:
	./proto bot

clean:
	rm -f *.o *~
	rm proto
