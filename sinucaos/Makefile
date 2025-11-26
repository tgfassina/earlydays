OBJS = \
	src/main.o \
	src/vector.o \
	src/player.o \
	src/table.o \
	src/ball.o \
	src/physics.o \
	src/interface.o \
	src/sound.o \
	src/game.o \
	src/menu.o \
	src/ray.o \
	src/multiplayer.o \
	src/client.o \
	src/server.o \
	src/mod-kk.o \
	src/include/aastr.o \
	src/include/AAROT.o \
	src/include/aautil.o \
	src/include/round.o
	
NEXT = \
	o/main.o \
	o/vector.o \
	o/player.o \
	o/table.o \
	o/ball.o \
	o/physics.o \
	o/interface.o \
	o/sound.o \
	o/game.o \
	o/menu.o \
	o/ray.o \
	o/multiplayer.o \
	o/client.o \
	o/server.o \
	o/mod-kk.o \
	o/aastr.o \
	o/AAROT.o \
	o/aautil.o \
	o/round.o

all:	$(OBJS)
	g++ -g -o sinuca main.o vector.o player.o table.o ball.o physics.o interface.o sound.o game.o menu.o ray.o multiplayer.o client.o server.o mod-kk.o aastr.o AAROT.o aautil.o round.o -Wall -lalleg -lm  -g -ggdb3

src/main.o: src/main.c
	gcc -c src/main.c
	
src/vector.o: src/vector.c
	gcc -c src/vector.c
	
src/player.o: src/player.c
	gcc -c src/player.c
	
src/table.o: src/table.c
	gcc -c src/table.c
	
src/ball.o: src/ball.c
	gcc -c src/ball.c
	
src/physics.o: src/physics.c
	gcc -c src/physics.c
	
src/interface.o: src/interface.c
	gcc -c src/interface.c
	
src/sound.o: src/sound.c
	gcc -c src/sound.c
	
src/game.o: src/game.c
	gcc -c src/game.c
	
src/menu.o: src/menu.c
	gcc -c src/menu.c
	
src/ray.o: src/ray.c
	gcc -c src/ray.c
	
src/multiplayer.o: src/multiplayer.c
	gcc -c src/multiplayer.c
	
src/client.o: src/client.c
	gcc -c src/client.c
	
src/server.o: src/server.c
	gcc -c src/server.c
	
src/mod-kk.o: src/mod-kk.c
	gcc -c src/mod-kk.c
	
src/include/aastr.o: src/include/aastr.c
	gcc -c src/include/aastr.c
	
src/include/AAROT.o: src/include/AAROT.C
	gcc -c src/include/AAROT.C
	
src/include/aautil.o: src/include/aautil.c
	gcc -c src/include/aautil.c
	
src/include/round.o: src/include/round.c
	gcc -c src/include/round.c
	
run:
	./sinuca

clean: 
	rm -rf *.o *~ docs/*~ src/*~ sinuca $(OBJS)
