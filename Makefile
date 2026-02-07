CFLAGS = -c -Wall -Wextra -Werror -Iinclude

SRCS = src/main.c src/util.c src/io.c src/algorithm.c
OBJS = obj/main.o obj/util.o obj/io.o obj/algorithm.o
name = lab-01_makefile

all: $(name)

$(name): $(OBJS)
	gcc $(OBJS) -o $@

obj/%.o: src/%.c
	gcc $(CFLAGS) $< -o $@

clean:
	rm -rf obj/*.o $(name)

 
