CC = gcc-15
CFLAGS = -fopenmp -Iinclude

SRC = src/main.c src/monitor.c src/scheduler_static.c src/scheduler_adaptive.c src/models.c src/utils.c
OUT = scheduler

all:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

clean:
	rm -f $(OUT)
